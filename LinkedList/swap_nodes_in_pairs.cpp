/*
Given a linked list, swap every two adjacent nodes and return its head. You must solve the problem without modifying the values in the list's nodes (i.e., only nodes themselves may be changed.
*/

/*Solution
I will take 3 pointers, a (previous pointer) which points to NULL initially, (first pointer) pointing to (head) initially and (second pointer) poiting to (head->next) or more practically (first->next), now (1->2->3), if my (first) is poiting to (1) and (second) is poiting to (2), I need to swap them (2->1) and (1 should now 1->3). Then I will iterate in the linked list till either (first pointer) or (second pointer) will not points to NULL, while changing the (second->next) pointer value I need to preserve its (next pointer) value I will create a pointer (third pointer)
*/

class Solution
{
public:
ListNode *swapPairs(ListNode *head)
{
if(head==NULL || head->next==NULL) return head;
ListNode *first=head;
ListNode *second=head->next;
ListNode *prev=NULL;
while(first!=NULL && second!=NULL)
{
ListNode *third=second->next;
second->next=first;
first->next=third;
if(prev!=NULL) prev->next=second;
else head=second;
//update
prev=first;
first=third;
if(third!=NULL) second=third->next;
else second=NULL;
}
return head;
}
};