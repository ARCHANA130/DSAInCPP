#include <bits/stdc++.h>
using namespace std;


int main(){
    unordered_map<string,int>months;
    months["Jan"]=31;
    months["Feb"]=28;
    months["Mar"]=31;
    months["Apr"]=30;
    months["May"]=31;
    months["Jun"]=30;
    months["Jul"]=31;
    months["Aug"]=31;
    months["Sep"]=30;
    months["Oct"]=31;
    months["Nov"]=30;
    months["Dec"]=31;
    for(auto i:months){
       cout<<i.first<<" "<<i.second<<endl;
    }
   vector<pair<string,int>>vect;

  
for(auto i:months){
    vect.push_back(i);
}
}