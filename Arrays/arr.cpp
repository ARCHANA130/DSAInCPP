#include <iostream>
using namespace std;

int main(){
   int a[6]={1,2,8,5,3};
   int pos,num;
   cin>>pos>>num;
   for(int i=4;i>=pos-1;i--){
    a[i+1]=a[i];

   }a[pos-1]=num;

   for(int i=0;i<6;i++){
    cout<<a[i]<<" ";
   }
   

}