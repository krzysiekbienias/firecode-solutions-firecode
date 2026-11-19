// Insert a node in a linked list at a specific index (Linked list, Easy)
// https://firecode.io/problems/cpp/insert-a-node-in-a-linked-list-at-a-specific-index?ref=gh

#include <iostream>
#include "ListNode.h"
#include <climits>

class Solution {
public:
  ListNode* insertAtIndex(ListNode* head, int n, int i) {
    if (head==nullptr) {
        head=new ListNode(n);
        return head;
    }
    if(i==0){
      ListNode* newNode=new ListNode(n);
      newNode->next=head;
      return newNode;
    }

    int pos=0;
    ListNode* runner= head;
    while (runner->next!=nullptr and pos<i-1 ) {
        runner=runner->next;
        pos++;
    }
    ListNode* newNode = new ListNode(n);
    newNode->next=runner->next;
    runner->next=newNode;
    return head;

  }
};

 ListNode* insertAtIndex(ListNode* head, int n, int i) {
    if (head==nullptr) {
        head=new ListNode(n);
        return head;
    }
    if(i==0){
      ListNode* newNode=new ListNode(n);
      newNode->next=head;
      return newNode;
    }
    int pos=0;
    ListNode* runner= head;
    while (runner->next!=nullptr and pos<i-1 ) {
        runner=runner->next;
        pos++;
    }
    ListNode* newNode = new ListNode(n);
    newNode->next=runner->next;
    runner->next=newNode;
    return head;
  }
