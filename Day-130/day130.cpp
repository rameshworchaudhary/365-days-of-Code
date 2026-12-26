#include <cassert>
#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* middleNode(ListNode* head) {
    ListNode* slow = head;
    ListNode* fast = head;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

int main() {
    ListNode a(1), b(2), c(3), d(4), e(5), f(6);
    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = &e;
    e.next = &f;
    assert(middleNode(&a) == &d);

    c.next = nullptr;
    assert(middleNode(&a) == &b);
    assert(middleNode(nullptr) == nullptr);
    cout << "Middle of linked list checks passed\n";
}
