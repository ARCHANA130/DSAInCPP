//sum of subsets
#include <iostream>
#include <vector>
using namespace std;

int sumOfSubsets(int arr[], int num,int n){
  
    if(n==0){
       return arr[0];
    }
    int sum;
    sum=arr[n]+sumOfSubsets(arr,num,n-1);
    int sum1;
    sum1=0+sumOfSubsets(arr, num, n-1);
    if(sum==num){
        return sum;
    }else if(sum1==num){
        return sum1;
    }

}

int main(){
int arr[4]={5,10,15,5};
int num=25;
int x;
x=sumOfSubsets(arr, num, 3);
cout<<x;


}
