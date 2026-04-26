#include <bits/stdc++.h>
using namespace std;
#define ff first 
#define ss second
#define setBits(x) builtin_popcount(x)

signed main(){
    int n;
    cin>>n;

    vector<int> vi(n);
    for(int i=0;i<n;i++){
        cin>>vi[i];
    }
    map<int,int> freq;
   for(int i=0;i<n;i++){
    freq[vi[i]]++;
   }
   map<int,int>:: iterator it;
   for(it=freq.begin();it!=freq.end();it++)
   cout<<it->ff<<" "<<it->ss<<endl;


}