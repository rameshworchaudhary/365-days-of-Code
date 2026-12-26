#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* removeNthFromEnd(ListNode* head, int n) {
    if (n <= 0)
        return head;

    ListNode dummy(0);
    dummy.next = head;
    ListNode* fast = &dummy;
    ListNode* slow = &dummy;
    for (int i = 0; i < n; ++i) {
        if (fast->next == nullptr)
            return head;
        fast = fast->next;
    }

    while (fast->next != nullptr) {
        fast = fast->next;
        slow = slow->next;
    }
    ListNode* removed = slow->next;
    slow->next = removed->next;
    delete removed;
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
    ListNode* head = removeNthFromEnd(makeList({1, 2, 3, 4, 5}), 2);
    assert((valuesOf(head) == vector<int>{1, 2, 3, 5}));
    destroyList(head);

    head = removeNthFromEnd(makeList({1}), 1);
    assert(head == nullptr);
    destroyList(head);

    head = makeList({1, 2});
    ListNode* unchanged = removeNthFromEnd(head, 3);
    assert(unchanged == head);
    destroyList(unchanged);
    cout << "Remove nth node checks passed\n";
}
