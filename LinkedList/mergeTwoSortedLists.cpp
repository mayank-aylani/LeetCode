/*
You are given the heads of two sorted linked lists list1 and list2.

Merge the two lists into one sorted list. The list should be made by splicing together the nodes of the first two lists.

Return the head of the merged linked list.
*/

/*Solution
Since we're given 2 linked list and both are sorted, now we have pointer list1(head1) and list2(head2), now I compare head1(data) and head2(data), and than the pointer with lower value will become head and head will now point to its next node and the process continues.
*/

class Solution
{
public:
ListNode *mergeTwoLists(ListNode *list1,ListNode *list2)
{
if(list1==NULL || list2==NULL) //base condition, to stop recursion
{
return list1==NULL?list2:list1;
}
if(list1->val<=list2->val)
{
list1->next=mergeTwoLists(list1->next,list2);
return list1;
}
else
{
list2->next=mergeTwoLists(list1,list2->next);
return list2;
}
}
};