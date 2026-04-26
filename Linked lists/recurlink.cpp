#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
     
    node(int value){
        data=value;
        next=NULL;
    }
};
void insert(node* head,int data){
    node* temp=head;
    while(temp!=NULL)
}


int main(){
    node* one=new node(1);
    node* two=new node(2);
    one->next=two;



    return 0;
}