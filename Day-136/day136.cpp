#include <cassert>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    explicit ListNode(int value) : val(value), next(nullptr) {}
};

struct CompareNodes {
    bool operator()(const ListNode* left, const ListNode* right) const {
        return left->val > right->val;
    }
};

ListNode* mergeKLists(vector<ListNode*>& lists) {
    priority_queue<ListNode*, vector<ListNode*>, CompareNodes> smallest;
    for (ListNode* head : lists) {
        if (head != nullptr)
            smallest.push(head);
    }

    ListNode dummy(0);
    ListNode* tail = &dummy;
    while (!smallest.empty()) {
        ListNode* node = smallest.top();
        smallest.pop();
        if (node->next != nullptr)
            smallest.push(node->next);
        tail->next = node;
        tail = node;
    }
    tail->next = nullptr;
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
    ListNode first1(1), first4(4), first5(5);
    first1.next = &first4;
    first4.next = &first5;

    ListNode second1(1), second3(3), second4(4);
    second1.next = &second3;
    second3.next = &second4;

    ListNode third2(2), third6(6);
    third2.next = &third6;

    vector<ListNode*> lists{&first1, &second1, &third2};
    ListNode* merged = mergeKLists(lists);
    assert((valuesOf(merged) == vector<int>{1, 1, 2, 3, 4, 4, 5, 6}));

    vector<ListNode*> emptyLists{nullptr, nullptr};
    assert(mergeKLists(emptyLists) == nullptr);
    cout << "Merge k sorted lists checks passed\n";
}
