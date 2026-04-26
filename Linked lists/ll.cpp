#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
   node(int val){ data=val;}
};

void display(node* head){
     while(head!=NULL){
    cout<<head->data<<" ";
     head=head->next;
  }
  
}
void delathead(node* &head){
    node* del1=head;
 head=head->next;
 delete del1;
}

void deleteFromend(node* &head){
    node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }node* todel=temp->next;
    temp->next=NULL;
    delete todel;
}

void deletepos(node* &head,int pos){
  if(head==NULL) return;
  if(head->next==NULL) delathead(head);
    node* temp=head;
    for(int i=2;i<pos;i++){
        if(temp->next!=NULL) temp=temp->next;
    }node* todelete=temp->next;
    temp->next=temp->next->next;
    delete todelete;
}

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

//displaying the linked list
  head=one;
  
  display(head);




deletepos(head,3);
cout<<endl;
display(head);

}