//basics of heaps
#include <bits/stdc++.h>
using namespace std;

class heap{
    public:
    int arr[100];
    int size;

    heap(){
        arr[0]=-1;
        size=0;
    }

    void insert(int val){
        size=size+1;
        int index=size;
        arr[index]=val;
        while(index>1){
            int parent=index/2;
            if(arr[parent]<arr[index]){
                swap(arr[parent],arr[index]);
                index=parent;
            }else{
                return;
            }

        }
    }
    void deleteNode(){
        if(size==0){
            cout<<"Nothing to delete";
            return;
        }
        arr[1]=arr[size];
        //remove last node
        size--;
        //put root in correct position
        int i=1;
        while(i<size){
            int leftIndex=2*i;
            int rightIndex=2*i+1;
            if(leftIndex<size && arr[i]<arr[leftIndex]){
                swap(arr[leftIndex],arr[i]);
                i=leftIndex;
            }
            else if(rightIndex<size && arr[i]<arr[rightIndex]){
                swap(arr[rightIndex],arr[i]);
                i=rightIndex;
            }
            else{
                return ;
            }
        }

    }

   

    void heapSort(int arr[], int n){
        if(n==1){
            return;
        }
        swap(arr[1],arr[n-1]);
        n--;
        heapify(arr, n, 1); // Provide the missing argument 'n' in the heapify function call
    }

    void print(){
        for(int i=1;i<=size;i++){
            cout<<arr[i]<< ' ';
        }cout<<endl;
    }
};
 void heapify(int arr[], int n, int i){
          int largest=i;
          int left=2*i;
          int right=2*i+1;
          if(left<n && arr[largest]<arr[left]){
            largest=left;
          }
          if(right<n && arr[largest]<arr[right]){
            largest=right;
          }
          if(largest!=i){
            swap(arr[largest], arr[i]);
            heapify(arr,n, largest);
          }
    }

int main(){
     heap h;
     h.insert(50);
     h.insert(52);
     h.insert(54);
     h.insert(56);
     h.insert(51);
     h.insert(70);
     h.print();
     h.deleteNode();
     h.print();  
     int arr1[6]={-1,45,70,65,80,40};
     for(int i=3;i>0;i--){
        heapify(arr1,6,i);
     }
     cout<<"Print after heapify"<<endl;
     for(int i=0;i<6;i++){
        cout<<arr1[i]<<" ";
     }

    return 0;
}