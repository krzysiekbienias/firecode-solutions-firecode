// Reverse Linked List (Linked list, Easy)
// https://firecode.io/problems/cpp/reverse-linked-list?ref=gh

#include <iostream>
#include "ListNode.h"

class Solution {
public:
  ListNode *reverseList(ListNode *head) {
    ListNode* prev =nullptr;
    ListNode* current =head;
    
    while (current!=nullptr){
      ListNode* nextNode=current->next;
      current->next=prev;
      prev=current;
      current=nextNode;
    }
    return prev;
  }
};
