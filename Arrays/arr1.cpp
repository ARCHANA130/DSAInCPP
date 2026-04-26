#include <iostream>
using namespace std;

int main(){
    int a[6]={4,5,7,2,3,6};
   
    for(int i=0;i<6;i++){
        for(int j=i;j<6;j++){
           for(int k=i;k<=j;k++){
            cout<<a[k]<<" ";}
           cout<<"\n";
        }
    }
}
