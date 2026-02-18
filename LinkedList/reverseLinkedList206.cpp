/*
Given the head of a singly linked list, reverse the list, and return the reversed list.
*/

/*Solution
I will be taking 3 pointers(previous,current,next), initially the value of previous pointer is NULL, the current pointer is pointing to exact location of (head pointer), and the next pointer is also NULL, than since we need to reverse the linked list it basically means changing the next pointer value from this(->) to (<-), than i will firstly assign the value of next pointer of node whom current pointer is pointing to next pointer, than we have our previous pointer so i will now change the value of next pointer of node whom current pointer is pointing with previous pointer which is basically memory location of previous node, I am done with changing link (->) to (<-), now I update memory locations of previous and current node, so firstly I will assign the value of current pointer to previous pointer and then I will assign the value of next pointer to current pointer, and the loop goes on till (current pointer becomes NULL), at end will return value of previous pointer(as previous is pointer to the node which is just reversed).
*/

class Solution
{
public:
ListNode *reverseList(ListNode *head)
{
ListNode *prev=NULL;
ListNode *curr=head;
ListNode *next=NULL;
while(curr!=NULL)
{
next=(*curr).next;
(*curr).next=prev;
prev=curr;
curr=next;
}
return prev;
}
}