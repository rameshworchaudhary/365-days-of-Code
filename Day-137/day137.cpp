#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* mergeSortedLists(ListNode* left, ListNode* right) {
    ListNode dummy(0);
    ListNode* tail = &dummy;

    while (left != nullptr && right != nullptr) {
        if (left->val <= right->val) {
            tail->next = left;
            left = left->next;
        } else {
            tail->next = right;
            right = right->next;
        }
        tail = tail->next;
    }

    tail->next = left != nullptr ? left : right;
    return dummy.next;
}

ListNode* sortList(ListNode* head) {
    if (head == nullptr || head->next == nullptr)
        return head;

    ListNode* slow = head;
    ListNode* fast = head->next;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }

    ListNode* right = slow->next;
    slow->next = nullptr;
    return mergeSortedLists(sortList(head), sortList(right));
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
    ListNode first(4), second(2), third(1), fourth(3), fifth(2);
    first.next = &second;
    second.next = &third;
    third.next = &fourth;
    fourth.next = &fifth;

    ListNode* sorted = sortList(&first);
    assert((valuesOf(sorted) == vector<int>{1, 2, 2, 3, 4}));

    assert(sortList(nullptr) == nullptr);
    ListNode single(7);
    assert(sortList(&single) == &single);

    cout << "Sort list checks passed\n";
}
