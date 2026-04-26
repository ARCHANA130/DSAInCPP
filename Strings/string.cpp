#include <iostream>
#include <string>
#include <algorithm>
using namespace  std;

int main(){
    string st="abhjklhABKLO";
    int n=st.length();
    // convert to upper case and lower case
    for(int i=0;i<n;i++){
        if(st[i]>='a' && st[i]<='z'){
            st[i]-=32;
        }
        else if(st[i>='A' && st[i]<='Z']){
            st[i]+=32;
        }
    }
    cout<<st<<endl;
    transform(st.begin(),st.end(),st.begin(),::toupper);
    cout<<st<<endl;
    string str="584621";
    sort(str.begin(),str.end(),greater<int>());
    
    cout<<str;
}