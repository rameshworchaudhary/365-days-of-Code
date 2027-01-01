#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

void reorderList(ListNode* head) {
    if (head == nullptr || head->next == nullptr)
        return;

    ListNode* slow = head;
    ListNode* fast = head;
    while (fast->next != nullptr && fast->next->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }

    ListNode* second = slow->next;
    slow->next = nullptr;

    ListNode* reversed = nullptr;
    while (second != nullptr) {
        ListNode* next = second->next;
        second->next = reversed;
        reversed = second;
        second = next;
    }

    ListNode* first = head;
    second = reversed;
    while (second != nullptr) {
        ListNode* firstNext = first->next;
        ListNode* secondNext = second->next;
        first->next = second;
        second->next = firstNext;
        first = firstNext;
        second = secondNext;
    }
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
    ListNode one(1), two(2), three(3), four(4), five(5);
    one.next = &two;
    two.next = &three;
    three.next = &four;
    four.next = &five;
    reorderList(&one);
    assert((valuesOf(&one) == vector<int>{1, 5, 2, 4, 3}));

    ListNode a(1), b(2), c(3), d(4);
    a.next = &b;
    b.next = &c;
    c.next = &d;
    reorderList(&a);
    assert((valuesOf(&a) == vector<int>{1, 4, 2, 3}));

    ListNode single(7);
    reorderList(&single);
    assert((valuesOf(&single) == vector<int>{7}));
    reorderList(nullptr);

    cout << "Reorder list checks passed\n";
}
