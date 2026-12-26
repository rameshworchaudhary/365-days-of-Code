#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* mergeTwoLists(ListNode* first, ListNode* second) {
    ListNode dummy(0);
    ListNode* tail = &dummy;
    while (first != nullptr && second != nullptr) {
        if (first->val <= second->val) {
            tail->next = first;
            first = first->next;
        } else {
            tail->next = second;
            second = second->next;
        }
        tail = tail->next;
    }
    tail->next = first != nullptr ? first : second;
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
    ListNode* merged = mergeTwoLists(makeList({1, 2, 4}), makeList({1, 3, 4}));
    assert((valuesOf(merged) == vector<int>{1, 1, 2, 3, 4, 4}));
    destroyList(merged);
    assert(mergeTwoLists(nullptr, nullptr) == nullptr);
    cout << "Merge two sorted lists checks passed\n";
}
