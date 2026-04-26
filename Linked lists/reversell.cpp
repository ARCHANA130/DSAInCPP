#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;
    node()
    {
    }
    node(int x)
    {
        data = x;
        next = NULL;
    }
};

//iterative approach
void reversell(node **head)
{
    node *prev = NULL;
    node* curr=(*head);
    node *forward = NULL;
    while ((curr) != NULL)
    {
        forward = (curr)->next;
        (curr)->next = prev;
        prev = (curr);
        (curr) = forward;
    }(*head)=prev;
}

//recursive approach
node* reverseRecur(node* head){
  if(head==NULL || head->next==NULL) return head;
  node* rest=reverseRecur(head->next);
  head->next->next=head;
  head->next=NULL;
  return rest;
}

//another recursive approach using head, prev and next
void recursiveApproach(node**head, node* curr, node* prev){
    if(curr==NULL) {*head=prev; return;}
    recursiveApproach(head,curr->next,curr);
    curr->next=prev;
}


void display(node *head)
{
    while (head != NULL)
    {
        cout << head->data << "->";
        head = head->next;
    }cout<<"NULL\n";
}
int main()
{
    node *one = new node(1);
    node *two = new node(2);
    node *three = new node(3);
    node* four=new node(4);
    one->next=two;
    two->next=three;
    three->next=four;
    four->next=NULL;
    node* head=one;
    display(head);
    //head=reverseRecur(head);
    node* curr=head,*prev=NULL;
    recursiveApproach(&head,curr,prev);
    display(head);

}

