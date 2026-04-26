#include <iostream>
using namespace std;

int main(){
    // pointer in 2D array
    int a[3][3]={6,9 ,1, 7,2, 4,7,1,3};
    int *p=a[0];
    cout<<a<<"\n";
    cout<<*a<<"\n";
    cout<<&a<<"\n";
    cout<<a[0]<<"\n";
    cout<<&a[0]<<"\n";
    cout<<&a[0][0]<<"\n";
    cout<<*(&a)<<"\n";
    cout<<*p<<"\n";
    cout<<**a<<"\n";
    cout<<*(&a[0][0])<<"\n";

    // More modifications 
    cout<<*a+1<<"\n";
    cout<<a[0]+1<<"\n";
    cout<<*(a+1)<<"\n";
    cout<<a+1<<"\n";
    cout<<&a[0]+1<<"\n";
    cout<<*(a+1)+2<<"\n";
    cout<<*(*a+1)<<"\n";
    cout<<**(a+1)<<"\n";
    cout<<*(*(a+1)+2)<<"\n";
    cout<<*(a[1]+2)<<"\n";
    cout<<*(p+2);
}