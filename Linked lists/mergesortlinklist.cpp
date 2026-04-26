// program to sort linked list using merge sort
#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(){}
    node (int val){
        data=val;
        next=NULL;
    }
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

node* findMid(node* head){
    
    node* slow=head;
    node* fast=head;
    while(fast && fast->next){
        fast=fast->next->next;
        slow=slow->next;
     
    }
    return slow;
}

node* merge(node* first, node* second){
    if(first==NULL) return second;
    else if(second==NULL) return first;

    node* ans=new node(-1);
    node* temp=ans;
    while(first && second){
        if(first->data<=second->data){
            temp->next=first;
            first=first->next;

        }else{
            temp->next=second;
            second=second->next;
        }
        temp=temp->next;
    }
    while(first){
         temp->next=first;
         first=first->next;
         temp=temp->next;
   }
   while(second){
       temp->next=second;
       second=second->next;
       temp=temp->next;

   }
   ans=ans->next;
   return ans;
}

node* mergesort(node* head){
    if(head==NULL && head->next==NULL){
        return head;
    }
    node* mid=findMid(head);
    node* left=head;
    node* right=mid->next;
    mid->next=NULL;

    left=mergesort(left);
    right=mergesort(right);

    node* result=merge(left,right);
    return result;

    
}

int main(){
   node* head=NULL;
   push(&head,17);
   push(&head,11);
   push(&head,16);
   push(&head,13);
   push(&head,14);
   push(&head,12);
   //unsorted linkedlist
   display(head);
   head=mergesort(head);
   display(head);


   return 0;
}