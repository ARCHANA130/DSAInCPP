#include <iostream>
#include <queue>
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;
    node(int val){
        data=val;
        left=NULL;
        right=NULL;
    }
};

void levelorder(node* root){
    if(root==NULL) return;
    queue<node*>q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        node* new_node=q.front();
        q.pop();
       
        if(new_node!=NULL){
             cout<<new_node->data<<" ";
            if(new_node->left){
               q.push(new_node->left);
            }
            if(new_node->right){
                q.push(new_node->right);
            }
        }
        else if(!q.empty()){
            q.push(NULL);
        }
    }
}
int sumAtK(node* root,int k){
     if(root==NULL){
        return -1;
     }
     queue<node*>q;
     q.push(root);
     q.push(NULL);
     int level=0;
     int sum=0;

     while(!q.empty()){
        node* newnode=q.front();
        q.pop();
        if(newnode!=NULL){
        if(level==k){
            sum+=newnode->data;
        }
        if(newnode->left){
               q.push(newnode->left);
            }
            if(newnode->right){
                q.push(newnode->right);
            }
        }
        else if(!q.empty()){
          q.push(NULL);
          level++;
        
     }
}return sum;}

int main(){
  node* root=new node(1);
  root->left=new node(2);
  root->right=new node(3);

  root->left->left=new node(4);
  root->left->right=new node(5);

  root->right->left=new node(6);
  root->right->right=new node(7);
  levelorder(root);
  cout<<"\n";
  cout<<sumAtK(root,2);
}