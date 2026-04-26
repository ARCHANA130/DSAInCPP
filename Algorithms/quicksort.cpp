#include <iostream>
#include <algorithm>
using namespace std;

int partition(int arr[], int s, int e){
    int pivot=arr[s];
    while(s<e){
        while(arr[s]<pivot) s++;
        while(arr[e]>pivot) e--;
        if(s<e) swap(arr[s], arr[e]);
    }
    swap(pivot,arr[e]);
    return e;
}


void quickSort(int arr[], int l, int h){
   if(l<h){
    int p=partition(arr,l,h);
    quickSort(arr,l,p-1);
    quickSort(arr,p+1,h);
   }
}

int main(){
   int arr[8]={10,23,3,8,9,15,17,20};
   quickSort(arr,0,7);
   for(int i=0;i<8;i++){
    cout<<arr[i]<<" ";
   }

    return 0;
}