#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* rotateRight(ListNode* head, int k) {
    if (head == nullptr || head->next == nullptr || k <= 0)
        return head;

    int length = 1;
    ListNode* tail = head;
    while (tail->next != nullptr) {
        tail = tail->next;
        ++length;
    }

    const int rotations = k % length;
    if (rotations == 0)
        return head;

    tail->next = head;
    ListNode* newTail = head;
    for (int steps = 1; steps < length - rotations; ++steps)
        newTail = newTail->next;

    ListNode* newHead = newTail->next;
    newTail->next = nullptr;
    return newHead;
}

vector<int> valuesOf(ListNode* head) {
    vector<int> values;
    while (head != nullptr) {
        values.push_back(head->val);
        head = head->next;
    }
    return values;
}

int main() {
    ListNode first(1), second(2), third(3), fourth(4), fifth(5);
    first.next = &second;
    second.next = &third;
    third.next = &fourth;
    fourth.next = &fifth;
    assert((valuesOf(rotateRight(&first, 2)) == vector<int>{4, 5, 1, 2, 3}));

    ListNode one(1), two(2), three(3);
    one.next = &two;
    two.next = &three;
    assert((valuesOf(rotateRight(&one, 3)) == vector<int>{1, 2, 3}));
    assert((valuesOf(rotateRight(&one, 0)) == vector<int>{1, 2, 3}));
    assert(rotateRight(nullptr, 4) == nullptr);

    ListNode single(7);
    assert(rotateRight(&single, 9) == &single);
    assert(single.next == nullptr);

    cout << "Rotate list checks passed\n";
}
