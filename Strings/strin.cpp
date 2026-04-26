#include <iostream>
#include <string>
using namespace std;

int main(){
    string str="Archana";
    cout<<str<<endl;
    string str1(5,'a');
    cout<<str1<<endl;
   /* string str2;
    getline(cin,str2);
    cout<<str2;*/
    string s1="abc";
    string s2="xyz";
    cout<<s1+s2<<endl;  //s1.append(s2);    
    cout<<s2.compare(s1)<<endl;
   // cout<<str.erase(3,2);
   cout<<str.find("rch")<<endl;
   cout<<str.insert(2,"lol")<<endl;
   cout<<str[2]<<endl;
   cout<<"Size of string:"<<str.length()<<endl;
   //substring
   string s=str.substr(3,6);
   cout<<s<<endl;
   string st="786";
   int x=stoi(st);
   cout<<x+3<< ' ';
   int y=895;
   string st1=to_string(y);
   cout<<st1+"7";
   // Sorting of string
   string strx;
   cout<<"\nEnter string:";
   getline(cin,strx);
   int n=strx.length();
   for(int i=0;i<n-1;i++){
    for(int j=i+1;j<n;j++){
        if(int(strx[i])>int(strx[j])){
           int temp=int(strx[i]);
           strx[i]=strx[j];
           strx[j]=char(temp);
        }
    }
   }
   cout<<strx;

}