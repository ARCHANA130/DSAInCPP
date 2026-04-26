//program to add twon numbers
#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
};

void push(node** head,int x){
    node* newnode=new node;
    newnode->data=x;
    newnode->next=*head;
    *head=newnode;
}

void display(node* head){
    while(head){
        cout<<head->data<< " ";
        head=head->next;
    }
}
node* reverse(node* head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    node* rest=reverse(head->next);
    head->next->next=head;
    head->next=NULL;
    return rest;
}

void addTwoLists(node* one,node* two){
   one=reverse(one);
   two=reverse(two);
   int carry=0;
   while(one && two){
    int sum=carry+one->data+two->data;
    int digit=sum%10;
    int carry=sum/10;
   }

}

int main(){
   node* head=NULL;
   push(&head,10);
   push(&head,11);
   push(&head,12);
   push(&head,13);
   push(&head,14);

   display(head);
  

}