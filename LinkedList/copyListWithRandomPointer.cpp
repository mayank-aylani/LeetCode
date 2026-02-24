/*
A linked list of length n is given such that each node contains an additional random pointer, which could point to any node in the list, or null.

Construct a deep copy of the list. The deep copy should consist of exactly n brand new nodes, where each new node has its value set to the value of its corresponding original node. Both the next and random pointer of the new nodes should point to new nodes in the copied list such that the pointers in the original list and copied list represent the same list state. None of the pointers in the new list should point to nodes in the original list.

For example, if there are two nodes X and Y in the original list, where X.random --> Y, then for the corresponding two nodes x and y in the copied list, x.random --> y.

Return the head of the copied linked list.

The linked list is represented in the input/output as a list of n nodes. Each node is represented as a pair of [val, random_index] where:

val: an integer representing Node.val
random_index: the index of the node (range from 0 to n-1) that the random pointer points to, or null if it does not point to any node.
Your code will only be given the head of the original linked list.
*/

/*Solution
Usually we have only a single pointer (next) pointing to next node in a linked list, here we have an additional pointer called (random) which can point to any node in a linked list or can be (NULL), We need to create a deep copy which basically the exact copy of a linked list, Since I have (head) pointer which is pointing to the first node of the original linked list, so I will maintain 2 pointers (oldTemp) which points to node of actual linked list and a (newTemp) which points to the new linked list (which is copy of original), Now at start I will create a new node and assign value of head node data to it, than (oldTemp) will point to the next node of that head node, and (newTemp) will be assigned with the new node pointer created just now, than everytime (oldTemp) will be incremented by (+1) which is basically points to the next node in original linked list, and everytime a new node will be created and will be assigned (with value of oldTemp), and the new node pointer (which is pointed by newTemp pointer) its next pointer will be assigned with value of node created just now using (oldTemp) and I do (oldTemp=oldTemp->next), (newTemp=newTemp->next) which is basically incrementing the value of pointers by (+1), at end of this loop the copy of actual linked list is created. Now to assign (random) pointer with exact nodes pointing by original linked list I will maintain an (unordered-map) and store the address of (oldTemp) and (newTemp) and I will run a loop and assign values of (random) pointer to exactly the same nodes as per the original linked list, at end I will return head of new linked list. 
*/

class Solution
{
public:
Node *copyRandomList(Node *head)
{
if(head==NULL) return NULL;
unordered_map<Node *,Node *> m;
Node *newHead=new Node((*head).val);
Node *oldTemp=(*head).next;
Node *newTemp=newHead;
m[head]=newHead;
while(oldTemp!=NULL)
{
Node *copyNode=new Node((*oldTemp).val);
m[oldTemp]=copyNode;
newTemp->next=copyNode;
oldTemp=(*oldTemp).next;
newTemp=(*newTemp).next;
}
oldTemp=head;
newTemp=newHead;
while(oldTemp!=NULL)
{
newTemp->random=m[(*oldTemp).random];
oldTemp=(*oldTemp).next;
newTemp=(*newTemp).next;
}
return newHead;
}
};