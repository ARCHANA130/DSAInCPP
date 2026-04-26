// Program for insertion in doubly linked list
//insertion at front
//insertion at end
//insertion after and before a given node

#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node* prev;
    node* next;
    
};

void insertAtFront(node** head, int x);
void insertAtEnd(node** head, int x);
void insertBefore(node** head, node** given,int y);
void insertAfter(node** head,node** given, int y);

int main(){



    return 0;
}

void insertAtFront(node** head, int x){
    node* newnode=new node();
    newnode->data=x;
    newnode->next=*head;
    newnode->prev=NULL;
    if(*head!=NULL){
        (*head)->prev=newnode;
        
    }
    *head=newnode;
}

void insertAtEnd(node** head, int x){
    node* newnode=new node();
    newnode->data=x;
    newnode->next=NULL;
    while((*head)->next=NULL){
        (*head)=(*head)->next;
    }
    (*head)->next=newnode;
    newnode->prev=(*head);
}

void insertAfter(node** head,node** given,int x){
    node* newnode=new node();
    newnode->data=x;
    
    while((*head)!=(*given)){
        (*head)=(*head)->next;
    }
    newnode->next=(*head)->next;
    newnode->prev=(*head);
    (*head)->next=newnode;
}

void insertBefore(node** head, node** given,int x){
   node* newnode=new node();
   newnode->data=x;

    
}