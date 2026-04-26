//program to check palindrome ine linked list

#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
};

void push(node** head, int x){
    node* newnode=new node;
    newnode->data=x;
    newnode->next=*head;
    *head=newnode;
}
 void display(node* Node){
    while(Node){
        cout<<Node->data<< ' ';
        Node=Node->next;
    }
 }
node* reversell(node* head){
    if(head==NULL || head->next) return head;
    node* rest=reversell(head->next);
    head->next->next=head;
    head->next=NULL;
    return rest;
}
// void reversell(node **head)
// {
//     node *prev = NULL;
//     node* curr=(*head);
//     node *forward = NULL;
//     while ((curr) != NULL)
//     {
//         forward = (curr)->next;
//         (curr)->next = prev;
//         prev = (curr);
//         (curr) = forward;
//     }(*head)=prev;
// }
bool check_palindrome(node* head){

}


int main(){
 node* head=NULL;
 push(&head,1);
 push(&head,2);
 push(&head,5);
 push(&head,4);
 push(&head,2);
 push(&head,6);
 display(head);
 head=reversell(head);
 cout<<endl;
 display(head);

}