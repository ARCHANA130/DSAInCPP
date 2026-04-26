#include <iostream>

using namespace std;

int main(){
    int n;
    cin>>n;
    cin.ignore();
    char arr[n+1];
    cin.getline(arr,n);
    int ans=0,curr=0,st=0,maxt=0;
    int i=0;
    while(arr[i]!='\0'){
         if(arr[i]==' '){
            curr=0;
            st=i+1;
            }
         else {
            
            curr++;
         }
        if(curr>ans){
            ans=curr;
            maxt=st;
        }
        i++;
    }
    cout<<"longest word length:"<<ans<<endl;
    for(int i=0;i<ans;i++){
        cout<<arr[i+maxt];
    }
}