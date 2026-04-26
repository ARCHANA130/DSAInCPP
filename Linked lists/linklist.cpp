#include <bits/stdc++.h>
#include <iostream>
using namespace std;

//Creating a node
class node{
    public:
    int data;
    node* next;
    node(int value){    //Constructor
      data=value;
      next=NULL;
   }
};

void insertAtTail(node* head,int val){
  node* n=new node(val);
  if(head==NULL) {head=n;}
  node* temp=head;
  while(temp->next!=NULL){
    temp=temp->next;
  }
  temp->next=n;

}
void inserAthead(node* &head,int val){
  node* n=new node(val);
  n->next=head;
  head=n;
}

void insertAfter(node* prevhead,int val ){
  if(prevhead==NULL)  return;
  node* newhead=new node(val);
  newhead->next=prevhead->next;
  prevhead->next=newhead;
}

void display(node* head){
  
  while(head!=NULL){
    
    cout<<head->data<<"->";
    head=head->next;
  }cout<<"NULL";
}

//Searching an element in linked list
bool search(node* head,int key){
  while(head!=NULL){
    if(head->data==key) return true;
    head=head->next;
  }return false;
}

// reverse linked list
void reverse(node* &head){
      node* prev=NULL;
      node* curr=head;
      node* NEXT;
      while(curr!=NULL){
        NEXT=curr->next;
        curr->next=prev;
        prev=curr;
        curr=NEXT;
      }
      head=prev;
}


//print Max and Min
void Max_Min(node* head){  
  int mx=head->data;
  int mn=head->data;
  while(head!=NULL){
    mx=max(mx,head->data);
    mn=min(mn,head->data);
    head=head->next;
  }
  cout<<"Maximum element:"<<mx<<endl;
  cout<<"Minimum element:"<<mn;
}

// sorting a linked list
void sort(node* &head){

}

int main(){
  node* head=new node(2);
  insertAtTail(head,3);
  insertAtTail(head,6);
  insertAtTail(head,5);
  inserAthead(head,7);
  node* prev=head->next->next->next;
  insertAfter(prev,10);
  display(head);
  cout<<endl;
  cout<<search(head,0)<<" "<<search(head,5);
  cout<<endl;
  Max_Min(head);
  cout<<endl;
  reverse(head);
  display(head);
}