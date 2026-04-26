#include <iostream>
using namespace std;
void read(int mat[5][5],int n);
void display(int mat[5][5],int n);
// void mul(int mat[5][5],int n);
int main(){
    int adj[5][5],P[5][5],n,i,j,k;
    cout<<"Enter the number of nodes in the graph: ";
    cin>>n;
    cout<<"\n Enter the adjacency matrix:";
    read(adj,n);
    cout<<"\n the adjacency matrix is: ";
    display(adj,n);
    for(i=0;i,n;i++){
        for(j=0;j<n;j++){
            if(adj[i][j]==0) P[i][j]=0;
            else P[i][j]=1;
        }
    }
    for(k=0;i<n;k++){
        for(i=0;i<n;i++){
            for ( i = 0; i < n; i++)
            {
                P[i][j]=P[i][j] | (P[i][j] & P[k][j]);
                
         }
            
        }
    }cout<<"\n The Path Matrix is :";
    display(P,n);
    return 0;

}
void read(int mat[5][5],int n){
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            cout<<"\n mat["<<i<<"]"<<"["<<j<<"]";
            cin>>mat[i][j];
        }
    }
}

void display(int mat[5][5],int n){
    int i,j;
    for(i=0;i<n;i++){
        cout<<"\n";
        for(j=0;j<n;j++){
            cout<<"\t"<<mat[i][j];
        }
    }
}