//remove duplicates from sorted and unsorted list
#include <iostream>
#include <map>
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

void display(node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}

//for sorted linked list
void removeDuplicate(node* head){
    
    
    if(head==NULL) return;

    node* curr=head;
    while(curr->next!=NULL){
        if(curr->data==curr->next->data){
            node* newnext=curr->next->next;
            node* deletenode=curr->next;
            delete(deletenode);
            curr->next=newnext;
         
        }else{
            curr=curr->next;
        }
    }
}

// for unsorted linked list
map<node*,bool>vis;
void removeDuplicate_unsorted(node* head){

}

int main(){
    node* head=NULL;
    //sorted list
    push(&head,1);
    push(&head,1);
    push(&head,1);
    push(&head,2);
    push(&head,2);
    push(&head,3);
    push(&head,3); 
    push(&head,3);

    //unsorted list
    node* unsortHead=NULL;
    push(&unsortHead,2);
    push(&unsortHead,2);
    push(&unsortHead,5);
    push(&unsortHead,4);
    push(&unsortHead,2);
    push(&unsortHead,4);

    display(head);
    removeDuplicate(head);
    cout<<endl;
    display(head); cout<<endl;
    display(unsortHead);

}