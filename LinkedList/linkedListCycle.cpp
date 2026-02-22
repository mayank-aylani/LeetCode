/*
Given the head of a linked list, return the node where the cycle begins. If there is no cycle, return null.

There is a cycle in a linked list if there is some node in the list that can be reached again by continuously following the next pointer. Internally, pos is used to denote the index of the node that tail's next pointer is connected to (0-indexed). It is -1 if there is no cycle. Note that pos is not passed as a parameter.

Do not modify the linked list.
*/

/*Solution
Mathematically by using (slow-fast pointer) approach, when slow becomes equal to fast pointer shows that cycle exists in linked list, what I do I will initialize slow and fast pointer with head, than in case of (even no. of nodes, will check for fast->next!=NULL, as fast is moving with (+2), i.e, when slow is 1 fast is 3, slow is 2 fast will be pointing to 4, than when slow is 3 fast is 5 which eventually pointing to a NULL(in case of 4 nodes)), now in case of (odd no. of nodes, will check for fast!=NULL, (1->2->3->NULL), as if slow is 1 fast is 3 and when slow is 2 fast is NULL), and in case if cycle exists they both points to the same node (eg, if linked list contains 3 nodes (1->2->3), and a cycle exists (3->2), than checking through iteration (slow is 1, fast is 3), (slow is 2, fast is 3), than (slow is 3, fast is 3, condition matched i.e, slow==fast)).

Now to we had detected either cycle exists or not, in case cycle exists we need to find the start node where the cycle begin, mathematically by using same (slow-fast pointer approach), once (slow==fast), than we initialize slow pointer with head, and than instead of incrementing fast pointer by (+2) we now increment its value by (+1), eventually we wnd up getting the starting node in linked list where the cycle begins.

To remove the cycle from linked list we simply need to do (1->2->3->4->5(cycle 5->3) to 1->2->3->4->5->NULL), so we can maintain a previous pointer which track fast pointer, and as soon as (slow=fast), we simply (previous->next=NULL), (eg, let consider cycle (5->3) than, slow=1(re-initialized with head) fast=4(we detected cycle, i.e, slow=fast), slow=2 fast=5, slow=3 fast=3, cycle we are at node(3), which is the starting point of cycle).
*/

class Solution
{
public:
ListNode *detectCycle(ListNode *head)
{
ListNode *slow=head;
ListNode *fast=head;
bool isCycle=false;
while(fast!=NULL && (*fast).next!=NULL)
{
slow=(*slow).next;
fast=(*fast).next->next;
if(slow==fast)
{
isCycle=true;
break; //to preserve values
}
}
if(!isCycle) return NULL;
slow=head;
ListNode *prev=NULL;
while(slow!=fast)
{
slow=(*slow).next;
prev=fast;
fast=(*fast).next;
}
(*prev).next=NULL;
return slow;
}
};