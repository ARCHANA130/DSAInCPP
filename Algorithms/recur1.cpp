#include <iostream>
#include <vector>
using namespace std;

void sel_sort(vector<int>& arr, int n){
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if (arr[i]>arr[j]){
                int temp=arr[j];
                arr[j]=arr[i];
                arr[i]=temp;
            }
        }
    }

}

void bubble_sort(vector<int>& arr, int n){
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1; j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}



void insert_sort(vector<int>& arr, int n){

}


int main(){

    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    //sel_sort(arr, n);
    bubble_sort(arr, n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}