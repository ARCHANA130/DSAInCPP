#include <iostream>
using namespace std;

void mergearray(int arr[], int begin, int mid, int end){
   int n=mid-begin+1;
   int m=end-mid;

   int *leftarr=new int[n];
   int *rightarr=new int[m];
  
   for(int k=0;k<n;k++){
       leftarr[k]=arr[begin+k];
   }
   for(int j=0;j<m;j++){
    rightarr[j]=arr[mid+1+j];
   }

   int i=0,j=0,index=begin;
   while(i<n && j<m){
    if(leftarr[i]<rightarr[j]) arr[index++]=leftarr[i++];
    else arr[index++]=rightarr[j++];
   }
   while(i<n){
    arr[index++]=leftarr[i++];
   }
   while(j<m){
    arr[index++]=rightarr[j++];
   }

    delete []leftarr;
    delete []rightarr;
  
}

void mergeSort(int arr[], int s,int e){
    if(s>=e) return;
    int mid=(s+e)/2;
    mergeSort(arr,s,mid); 
    mergeSort(arr,mid+1,e);
    
    mergearray(arr,s,mid,e);    

}

int main(){
   int arr[6]={38,27,43,5,10,84};
   mergeSort(arr,0,5);
   for(int i=0;i<6;i++){
    cout<<arr[i]<<" ";
   }

}