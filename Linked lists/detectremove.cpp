#include <iostream>
#include <map>
using namespace std;

class node{
    public:
    int data;
    node* next;
};

void push(node** head, int x){
    node* newnode=new node();
    newnode->data=x;
    newnode->next=*head;
    *head=newnode;

}
void display(node* head){
    node*temp=head;
    if(head!=NULL){
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp!=head);}
}
//recursive length
int length(node* head){
    if(head==NULL) return 0;
    return 1+length(head->next);
}

//detect loop in linked list using floyd
// slow and fast pointer
bool detectLoop(node* head){
    node* slow=head;
    node* fast=head;
    if(head==NULL) return 0;
   
    while(slow && fast && fast->next){
        slow=slow->next;
        fast=fast->next->next;
        cout<<slow->data;
        if(slow==fast){
            return 1;
        }   
    }
  
    return 0;
}

bool flag=0;
map<node*, bool>vis;
//detect loop using map

bool checkCycle(node* head){
      if(head==NULL) return 0;
    
     if (!vis[head]) {
		vis[head] = true;
		checkCycle(head->next);
	}

	// If a visited Node is found
	// Update the flag value to 1
	// and return ;
	else {

		return 1;
	}

}

//beginning of the loop using floyd s algorithm
node* beginningofLoop(node* head){
    if(head==NULL) return NULL;
    node* slow=head;
    node* fast=head;
    while(slow && fast){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            slow=head;
        }
    }
    
}

int main(){
  node* head=NULL;
 
  push(&head, 6);
  push(&head, 8);
  push(&head, 10);
  push(&head, 12);
  push(&head,7);

  display(head);
  head->next->next->next->next->next=head;
 
  
   cout<<detectLoop(head);
 // cout<<checkCycle(head);

}