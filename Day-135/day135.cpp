#include <cassert>
#include <iostream>
#include <unordered_map>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node* random;
    explicit Node(int value) : val(value), next(nullptr), random(nullptr) {}
};

Node* copyRandomList(Node* head) {
    unordered_map<Node*, Node*> copies;
    for (Node* current = head; current != nullptr; current = current->next)
        copies[current] = new Node(current->val);

    for (Node* current = head; current != nullptr; current = current->next) {
        copies[current]->next =
            current->next == nullptr ? nullptr : copies[current->next];
        copies[current]->random =
            current->random == nullptr ? nullptr : copies[current->random];
    }
    return head == nullptr ? nullptr : copies[head];
}

void destroyList(Node* head) {
    while (head != nullptr) {
        Node* next = head->next;
        delete head;
        head = next;
    }
}

int main() {
    Node first(1), second(2), third(3);
    first.next = &second;
    second.next = &third;
    first.random = &third;
    second.random = &first;

    Node* copy = copyRandomList(&first);
    assert(copy != &first && copy->val == 1);
    assert(copy->next != &second && copy->next->val == 2);
    assert(copy->next->next != &third && copy->next->next->val == 3);
    assert(copy->random == copy->next->next);
    assert(copy->next->random == copy);
    assert(copy->next->next->random == nullptr);
    destroyList(copy);
    assert(copyRandomList(nullptr) == nullptr);
    cout << "Copy random-pointer list checks passed\n";
}
