#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* addTwoNumbers(ListNode* first, ListNode* second) {
    ListNode dummy(0);
    ListNode* tail = &dummy;
    int carry = 0;
    while (first != nullptr || second != nullptr || carry != 0) {
        int sum = carry;
        if (first != nullptr) {
            sum += first->val;
            first = first->next;
        }
        if (second != nullptr) {
            sum += second->val;
            second = second->next;
        }
        carry = sum / 10;
        tail->next = new ListNode(sum % 10);
        tail = tail->next;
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
    ListNode* first = makeList({2, 4, 3});
    ListNode* second = makeList({5, 6, 4});
    ListNode* sum = addTwoNumbers(first, second);
    assert((valuesOf(sum) == vector<int>{7, 0, 8}));
    destroyList(first);
    destroyList(second);
    destroyList(sum);

    first = makeList({9, 9});
    second = makeList({1});
    sum = addTwoNumbers(first, second);
    assert((valuesOf(sum) == vector<int>{0, 0, 1}));
    destroyList(first);
    destroyList(second);
    destroyList(sum);
    cout << "Add two numbers checks passed\n";
}
