#include <cassert>
#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* getIntersectionNode(ListNode* first, ListNode* second) {
    ListNode* a = first;
    ListNode* b = second;
    while (a != b) {
        a = a == nullptr ? second : a->next;
        b = b == nullptr ? first : b->next;
    }
    return a;
}

int main() {
    ListNode shared(8), sharedTail(9);
    shared.next = &sharedTail;
    ListNode firstHead(1), firstTail(2), secondHead(3);
    firstHead.next = &firstTail;
    firstTail.next = &shared;
    secondHead.next = &shared;
    assert(getIntersectionNode(&firstHead, &secondHead) == &shared);

    ListNode separateA(1), separateB(1);
    assert(getIntersectionNode(&separateA, &separateB) == nullptr);
    assert(getIntersectionNode(nullptr, nullptr) == nullptr);
    cout << "Linked list intersection checks passed\n";
}
