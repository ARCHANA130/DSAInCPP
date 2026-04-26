#include <iostream>
#include <cmath>
using namespace std;

//reverse
class node{
    public:
    int data;
    node* prev=NULL;
    node* next=NULL;
    
};

void insert(node ** head, int x){
    node* newnode=new node();
    newnode->data=x;

    if(*head==NULL){
        *head=newnode;
        return;
    }
    node* temp=*head;
    while(temp->next!=NULL){
        temp=temp->next;
    }temp->next=newnode;
    newnode->prev=temp;
   
  
}
void reversedouble(node** head){
     
    
}
void displayll(node* head){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }cout<<"NULL"<<endl;
}

void displayfromENd(node* head){
    node* temp=head;
    while(temp->next!=NULL){
 
        temp=temp->next;
    }
   
    node* start=temp;

    while(start!=NULL){
        cout<<start->data<<"->";
        start=start->prev;
    }cout<<"NULL"<<endl;
}

int count(node* head){
    int cnt=0;
    while(head!=NULL){
        cnt++;
        head=head->next;
    } return cnt;
}

void findMid(node* head){
    int total=count(head);
    int mid=total/2;
    while(mid--){
    
        head=head->next;
    }cout<<head->data;
}

node* findMidappraoch(node* head){
    if(head==NULL || head->next==NULL) return head;
    if(head->next->next==NULL) return head->next;
    node* fast=head->next;
    node* slow=head;
    while(fast!=NULL){
        fast=fast->next;
        if(fast!=NULL){
            fast=fast->next;
        }slow=slow->next;
    }
    return slow;
}
int main(){
    node * head=NULL;
    insert(&head,1);
    insert(&head,4);
    insert(&head,7);
    insert(&head,10);
    insert(&head,13);
    insert(&head,16);

    displayll(head);
    displayfromENd(head);
    findMid(head);cout<<endl;
    node* mid=findMidappraoch(head);
    cout<<mid->data;




}