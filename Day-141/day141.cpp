#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* swapPairs(ListNode* head) {
    ListNode dummy(0);
    dummy.next = head;
    ListNode* previous = &dummy;

    while (previous->next != nullptr && previous->next->next != nullptr) {
        ListNode* first = previous->next;
        ListNode* second = first->next;

        first->next = second->next;
        second->next = first;
        previous->next = second;
        previous = first;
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

int main() {
    ListNode one(1), two(2), three(3), four(4);
    one.next = &two;
    two.next = &three;
    three.next = &four;
    ListNode* even = swapPairs(&one);
    assert((valuesOf(even) == vector<int>{2, 1, 4, 3}));
    assert(even == &two && two.next == &one && one.next == &four);

    ListNode a(1), b(2), c(3);
    a.next = &b;
    b.next = &c;
    ListNode* odd = swapPairs(&a);
    assert((valuesOf(odd) == vector<int>{2, 1, 3}));

    ListNode single(7);
    assert(swapPairs(&single) == &single);
    assert(swapPairs(nullptr) == nullptr);

    cout << "Swap nodes in pairs checks passed\n";
}
