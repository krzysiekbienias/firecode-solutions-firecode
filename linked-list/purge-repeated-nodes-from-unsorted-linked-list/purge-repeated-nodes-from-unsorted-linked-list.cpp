// Purge Repeated Nodes from Unsorted Linked List (Linked list, Easy)
// https://firecode.io/problems/cpp/purge-repeated-nodes-from-unsorted-linked-list?ref=gh

#include "HelperFuncs.h"
#include "ListNode.h"
#include <unordered_map>

class Solution {
public:
  ListNode* deleteDuplicatesUnsorted(ListNode* head) {
    std::unordered_map<int,int> counts;
    ListNode* current=head;
    while (current!=nullptr) {
        counts[current->data]++;
        current=current->next;
    }
    ListNode dummy(0); //dummy lezy na stosie
    dummy.next=head;
    ListNode* prev=&dummy;
    current=head;//bring current back on the head
    while (current!=nullptr) {
        if (counts[current->data]>1) {
            ListNode* toDelete=current;
            prev->next=current->next;
            delete toDelete;
            current=prev->next;
        }
        else {
            //⚠️ Order matters
            prev=current; // 🤓the same effect like prev=prev->next
            current=current->next;
        }
    }
    return dummy.next;
  }
};
