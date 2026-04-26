#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
};
void append(node** head, int x){
  
    node* newnode=new node;
    newnode->data=x;
    newnode->next=NULL;
    if(*head==NULL) {
           *head=newnode;
           return;
    }
   node* temp=*head;
   while(temp->next!=NULL){
    temp=temp->next;
   }temp->next=newnode;

}

void display(node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
}

//function for merging two sorted list
void mergeTwolists(node* head1, node* head2,node* head3){

    while(head1!=NULL && head2!=NULL){

        if(head1->data>head2->data){
            cout<<"hello";
            append(&head3, head2->data);
    
        }else{
            append(&head3,head1->data);
        }head1=head1->next;
        head2=head2->next;
        
    }
    while(head1!=NULL){
        append(&head3,head1->data);
        head1=head1->next;
    }
    while(head2!=NULL){
        append(&head3,head2->data);
        head2=head2->next;
    }

}

node* sortLinkedlists(node* first, node*second){
    //if only one node in first
    if(first->next==NULL){
        first->next=second;
        return first;
    }

    node* curr1=first;
    node* next1=curr1->next;
    node* curr2=second;
    node* next2=curr2->next;
    while(curr2!=NULL && next1!=NULL){
    if(curr2->data<=next1->data && curr2->data>=curr1->data){
          
          curr1->next=curr2;
          next2=curr2->next;
          curr2->next=next1;
          curr1=curr2;
          curr2=next2;
    }else{
        curr1=next1;
        next1=next1->next;
        if(next1==NULL){
            curr1->next=curr2;
            return first;
        }
    }
    }

    return first;
}

// merge sort in-place traversal
node* mergelists(node* first, node* second){
    if(first==NULL) return second;
    if (second==NULL) return first;
    if(first->data<=second->data){
        return sortLinkedlists(first,second);
    }else{
        return sortLinkedlists(second,first);
    }
    
}

int main(){

    node* head=NULL;
    append(&head,1);
    append(&head,2);
    append(&head,3);
    append(&head,7);
    append(&head,9);
    display(head);
    cout<<endl;
  
    node* head2=NULL;
    append(&head2,2);
    append(&head2,6);
    append(&head2,7);
    append(&head2,8);
    append(&head2,10);
    display(head2);

   
    mergelists(head, head2);
    cout<<endl;
    display(head);
    
    
}