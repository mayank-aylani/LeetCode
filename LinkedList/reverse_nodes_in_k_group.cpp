/*
Given the head of a linked list, reverse the nodes of the list k at a time, and return the modified list.

k is a positive integer and is less than or equal to the length of the linked list. If the number of nodes is not a multiple of k then left-out nodes, in the end, should remain as it is.

You may not alter the values in the list's nodes, only nodes themselves may be changed.
*/

/*Solution
I need to break the linked list(not really), into k(group) of nodes and than reverse those groups, So firstly I will check   either k number of nodes are present in linked list (I will run a loop maintaining a counter till cnt<k, which means if k=2 than counter will check), now a previous node is maintain to which I will point it to the group/node of list which does not contain (k nodes), and an temp pointer will be maintained which will point to the same location which head pointer is pointing.
*/

class Solution
{
public:
ListNode *reverseKGroup(ListNode *head,int k)
{
ListNode *temp=head;
//to check if k nodes exists
int cnt=0;
while(cnt<k)
{
if(temp==NULL) return head;
temp=temp->next;
cnt++;
}
//recursively call for rest of LL
ListNode *prevNode=reverseKGroup(temp,k);
//reverse current group
temp=head;cnt=0;
while(cnt<k)
{
ListNode *next=temp->next;
temp->next=prevNode;
prevNode=temp;
temp=next;
cnt++;
}
return prevNode;
}
};