// program to reverse the ll in k groups
#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;
    node()
    {
        data = 0;
        next = NULL;
    }
    node(int x)
    {
        data = x;
        next = NULL;
    }
};

void insert(node** head, int y)
{
    node *newnode = new node(y);
    
    if (*head == NULL)
    {
        *head = newnode;
        return;
    }
    node* temp = *head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode;
}

void printList(node *head)
{   node*temp=head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL";
}




node* reversell(node *head, int k)
{   if(head==NULL) {return NULL;}
    node *prev = NULL;
    node* curr=head;
    node *forward = NULL;
    int cont=0;
    while (curr!=NULL && cont<k)
    {
        forward = (curr)->next;
        (curr)->next = prev;
        prev = (curr);
        (curr) = forward;
        cont++;
    }
    if(forward!=NULL){
            head->next=reversell(forward,k);
    }

    return prev;
    
}


int main()
{
    node *head=NULL;

    insert(&head, 11);
    insert(&head, 22);
    insert(&head, 33);
    insert(&head, 44);
    insert(&head, 55);
    insert(&head, 66);
    printList(head);cout<<endl;
    head=reversell(head,2);
    printList(head);

;
}
