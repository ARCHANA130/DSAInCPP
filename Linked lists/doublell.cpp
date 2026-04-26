#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node* prev;                                                                                                     
    node* next;
    node(int val){
        data=val;
    }
};

int main(){
  node* head=NULL;
  node* one=NULL;
  node* two=NULL;
  node* three=NULL;
  node* four=NULL;

  one=new node(1);
  two=new node(2);
  three=new node(3);
  four=new node(4);

  one->next=two;
  two->next=three;
  three->next=four;
  four->next=NULL;

  one->prev=NULL;
  two->prev=one;
  three->prev=two;
  four->prev=three;
  
  head=one;

  while(head!=NULL){
    cout<<head->data<<"->";
    head=head->next;
  }cout<<"NULL\n";

 head=four;
while(head!=NULL){
    cout<<head->data<<"->";
    head=head->prev;
  }cout<<"NULL";

}

