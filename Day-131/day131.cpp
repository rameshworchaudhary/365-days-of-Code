#include <cassert>
#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* reverseList(ListNode* head) {
    ListNode* previous = nullptr;
    while (head != nullptr) {
        ListNode* next = head->next;
        head->next = previous;
        previous = head;
        head = next;
    }
    return previous;
}

bool isPalindrome(ListNode* head) {
    if (head == nullptr || head->next == nullptr)
        return true;

    ListNode* firstHalfEnd = head;
    ListNode* fast = head;
    while (fast->next != nullptr && fast->next->next != nullptr) {
        firstHalfEnd = firstHalfEnd->next;
        fast = fast->next->next;
    }

    ListNode* secondHalf = reverseList(firstHalfEnd->next);
    bool matches = true;
    ListNode* left = head;
    ListNode* right = secondHalf;
    while (right != nullptr) {
        if (left->val != right->val)
            matches = false;
        left = left->next;
        right = right->next;
    }
    firstHalfEnd->next = reverseList(secondHalf);
    return matches;
}

int main() {
    ListNode a(1), b(2), c(2), d(1);
    a.next = &b;
    b.next = &c;
    c.next = &d;
    assert(isPalindrome(&a));
    assert(a.next == &b && b.next == &c && c.next == &d && d.next == nullptr);

    c.val = 3;
    assert(!isPalindrome(&a));
    assert(isPalindrome(nullptr));
    cout << "Palindrome linked list checks passed\n";
}
