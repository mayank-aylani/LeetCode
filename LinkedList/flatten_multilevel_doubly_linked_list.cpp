/*
You are given a doubly linked list, which contains nodes that have a next pointer, a previous pointer, and an additional child pointer. This child pointer may or may not point to a separate doubly linked list, also containing these special nodes. These child lists may have one or more children of their own, and so on, to produce a multilevel data structure as shown in the example below.

Given the head of the first level of the list, flatten the list so that all the nodes appear in a single-level, doubly linked list. Let curr be a node with a child list. The nodes in the child list should appear after curr and before curr.next in the flattened list.

Return the head of the flattened list. The nodes in the list must have all of their child pointers set to null.
*/

/*Solution
A doubly linked list have mainly 2 pointers(previous and next), now here each node consists of an additional pointer(child node), an child node may be pointing to another linked list or it may be pointing to(NULL), Solvers are required to return list by merging the child list with main list(eg, 1<->2<->NULL, (node with value=2)2<->3<->4, and (node with value=3)3<->5<->6) than after flattening the list we will get (1<->2<->3<->5<->6<->4<->NULL), Now I will maintain another pointer (curr) will be initially pointing to location which(head pointer) is pointing, a loop goes (till curr will point to NULL), now let increamenting the value of (curr pointer) by (+1) everytime, if at any node(the child pointer node value is not NULL, means their exist another linked list as lower level), so I need to change(the address of next pointer of curr node), so I need to store address of connected node first (eg, if 1<->2<->3<->NULL, and 2<->4<->NULL, than I need to change the connection from 2<->3 to 2<->4 and then need to merge the list, and at end connect the last node of this child list to the original one so I need to preserve the address of node(3)), than I will create a pointer(named next) which will point to the same. Now using recursion I can do the same, so I will call to the function passing (curr->child) value. Now the previous pointer of current pointer(node) should also be updated, so I will do (curr->next->prev) will be pointing to (curr pointer at the end, eventually), and everytime (curr->child=NULL). Now tail node should always points to NULL, So I will run a loop till (curr->next!=NULL) and every time (curr=curr->next). 
*/

class Solution
{
public:
Node *flatten(Node *head)
{
if(head==NULL) return head;
Node *curr=head;
while(curr!=NULL)
{
if(curr->child!=NULL)
{
//flatten the child nodes
Node *next=curr->next;
curr->next=flatten(curr->child);
curr->next->prev=curr;
curr->child=NULL;
//find tail
while(curr->next!=NULL)
{
curr=curr->next;
}
//attach tail with next ptr
if(next!=NULL)
{
curr->next=next;
next->prev=curr;
}
}
curr=curr->next;
}
return head;
}
};