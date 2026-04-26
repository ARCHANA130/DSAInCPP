#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node* next;
};



int main(){

    struct node *head,*temp,*newnode,*one,*two,*three;
    head=NULL;
    newnode=(struct node*)malloc(sizeof(struct node));
    one=(struct node*)malloc(sizeof(struct node));
    two=(struct node*)malloc(sizeof(struct node));
    three=(struct node*)malloc(sizeof(struct node));
    newnode->data=5;
    newnode->next=one;
    one->data=6;
    one->next=two;
    two->data=7;
    two->next=three;
    three->data=8;
    three->next=newnode;
    head=newnode;
    temp=head;
    do{
         printf("%d->",temp->data);
        temp=temp->next;
    }
    while(temp!=head);printf("%d",temp->data);

    
    
}