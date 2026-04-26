#include<iostream>
#include <map>
#include <unordered_map>
using namespace std;


int main(){

    unordered_map<string, int>m;
    pair<string, int>pair1("archana", 100);
    m.insert(pair1);
    m["Mera"]=45;
    cout<<m.at("archana")<<endl;
    // size
    cout<<m.size()<<endl;
    //remove 
    m.erase("archana");
    cout<<m.size();
}