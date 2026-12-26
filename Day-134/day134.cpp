#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* reverseKGroup(ListNode* head, int k) {
    if (k <= 1)
        return head;

    ListNode dummy(0);
    dummy.next = head;
    ListNode* groupPrevious = &dummy;
    while (true) {
        ListNode* kth = groupPrevious;
        for (int i = 0; i < k && kth != nullptr; ++i)
            kth = kth->next;
        if (kth == nullptr)
            break;

        ListNode* groupNext = kth->next;
        ListNode* previous = groupNext;
        ListNode* current = groupPrevious->next;
        while (current != groupNext) {
            ListNode* next = current->next;
            current->next = previous;
            previous = current;
            current = next;
        }
        ListNode* oldGroupHead = groupPrevious->next;
        groupPrevious->next = kth;
        groupPrevious = oldGroupHead;
    }
    return dummy.next;
}

ListNode* makeList(const vector<int>& values) {
    ListNode dummy(0);
    ListNode* tail = &dummy;
    for (int value : values) {
        tail->next = new ListNode(value);
        tail = tail->next;
    }
    return dummy.next;
}

vector<int> valuesOf(ListNode* head) {
    vector<int> values;
    while (head != nullptr) {
        values.push_back(head->val);
        head = head->next;
    }
    return values;
}

void destroyList(ListNode* head) {
    while (head != nullptr) {
        ListNode* next = head->next;
        delete head;
        head = next;
    }
}

int main() {
    ListNode* head = reverseKGroup(makeList({1, 2, 3, 4, 5}), 2);
    assert((valuesOf(head) == vector<int>{2, 1, 4, 3, 5}));
    destroyList(head);

    head = reverseKGroup(makeList({1, 2, 3}), 4);
    assert((valuesOf(head) == vector<int>{1, 2, 3}));
    destroyList(head);
    cout << "Reverse k-group checks passed\n";
}
