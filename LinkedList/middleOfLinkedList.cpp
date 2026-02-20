/*
Given the head of a singly linked list, return the middle node of the linked list.

If there are two middle nodes, return the second middle node.
*/

/*Solution
So we either get a linked list with even no. of nodes or odd no. of nodes, so in case of odd no. of nodes we simply do (size_of_linked_list/2), (eg. if 3 nodes then their indexs are 0,1,2 and size=3, so 3/2=1), and (size_of_linked_list/2)+1 in case of even no. of nodes. But I will be using (slow-fast pointer) approach here, will keep 2 pointers slow and fast, initially they both points to head, than slow pointer will be incremented by 1, while fast move with 2, at the end we' when fast points to NULL, our slow will be eventually pointing to the middle element of linked list, now when the size of linked list is odd (eg. size is 5, (0->1->2->3->4->NULL)), than (fast->next will become NULL), and in case of even size linked list (eg. size is 4, (0->1->2->3->NULL)), than (fast will be eventually pointing to NULL at end), in both cases we have to end our increment and we have our middle node address in slow pointer. 
*/

class Solution
{
public:
ListNode *middleNode(ListNode *head)
{
ListNode *slow=head;
ListNode *fast=head;
while(fast!=NULL && (*fast).next!=NULL)
{
slow=(*slow).next;
fast=(*fast).next->next;
}
return slow;
}
};