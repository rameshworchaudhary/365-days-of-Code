#include <cassert>
#include <iostream>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

ListNode* partitionList(ListNode* head, int x) {
    ListNode beforeDummy(0), afterDummy(0);
    ListNode* before = &beforeDummy;
    ListNode* after = &afterDummy;

    while (head != nullptr) {
        ListNode* next = head->next;
        head->next = nullptr;

        if (head->val < x) {
            before->next = head;
            before = head;
        } else {
            after->next = head;
            after = head;
        }

        head = next;
    }

    before->next = afterDummy.next;
    return beforeDummy.next;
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
    ListNode first(1), second(4), third(3), fourth(2), fifth(5), sixth(2);
    first.next = &second;
    second.next = &third;
    third.next = &fourth;
    fourth.next = &fifth;
    fifth.next = &sixth;
    assert((valuesOf(partitionList(&first, 3)) == vector<int>{1, 2, 2, 4, 3, 5}));

    ListNode seven(7), eight(8);
    seven.next = &eight;
    assert((valuesOf(partitionList(&seven, 5)) == vector<int>{7, 8}));

    ListNode one(1), two(2);
    one.next = &two;
    assert((valuesOf(partitionList(&one, 3)) == vector<int>{1, 2}));
    assert(partitionList(nullptr, 3) == nullptr);

    cout << "Partition list checks passed\n";
}
