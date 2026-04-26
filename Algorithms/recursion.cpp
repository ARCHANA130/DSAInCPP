#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int factorial(int n);
int expo(int m,int n);
int GCD(int x,int y);
int fibonacci(int m);
void bubblesort(int k[],int n);
void selectionsort(int k[],int n);
void insertionsort(int k[], int n, int i);
int sum_array(int arr[],int n);
bool linearSearch(int arr[],int key,int size);
bool binarySearch(int arr[],int key,int s,int e);


int main(){
   // recursions
   /*  int m,n;
    cin>>m;
    cin>>n;
    //cout<<factorial(m)<<endl;
    //
    cout<<GCD(m,n)<<endl;
    cout<<expo(m,n)<<endl;
    //cout<<fibonacci(m);g */
    int arr[5]={5,3,2,1,7};
    // cout<<sumarray(arr,5)<<endl;
    // cout<<binarySearch(arr,2,0,4);
    insertionsort(arr,5,1);
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    
    
  
}

int factorial(int n){
    if(n==0) return 1;  // base value
     return n*factorial(n-1);
}

int expo(int m,int n){
    if(n==0) return 1;   //base condition
     return m*expo(m,n-1);
}

int GCD(int x,int y){

    if(y==0) return x;
     return GCD(y,x%y);
}

int fibonacci(int m){
    if(m<=1) return m;
     return fibonacci(m-1)+fibonacci(m-2);
}

void selectionsort(int k[],int n){
    if(n==0 || n==1) return ;
 
    for(int i=1;i<n;i++){
        if(k[i]<k[0]){
            swap(k[i],k[0]);
        }}
    selectionsort(k+1,n-1);
}

int sum_array(int arr[],int n){
    if(n==0) return 0;
    if(n==1) return arr[0];
    return arr[n-1]+sum_array(arr,n-1);
}

bool linearSearch(int arr[],int key,int size){
   if(size==0) return false;

   if(key==arr[0]) return true;
   linearSearch(arr+1,key,size-1);


}

bool binarySearch(int arr[],int key,int s,int e){

    if(s>e) return false;
    int mid=s+(e-s)/2;
    if(key==arr[mid]) return true;
    if(key>arr[mid]) binarySearch(arr,key,mid+1,e);
    else binarySearch(arr,key,s,mid-1);
}

void bubblesort(int k[],int n){
if(n==0 || n==1) return;
for(int i=0;i<n-1;i++){
    if(k[i]>k[i+1]) swap(k[i],k[i+1]); 
}
  bubblesort(k,n-1);
}

void insertionsort(int k[],int n,int i){
    if(n==0 || n==1) return ;
    int temp=k[i];
    int j=i-1;
    while(k[j]>temp && j>=0){
        k[j+1]=k[j];
        j--;
    }k[j+1]=temp;
    
    insertionsort(k,n-1,i+1);

}