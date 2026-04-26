#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main(){
    stack<int>st;
    for(int i=1;i<6;i++){
        st.push(i);
    }
    
    for(int i=0;i<5;i++){
        cout<<st.top()<<" ";
       st.pop();
    }
    cout<<endl;
    queue<int>q1;
    for(int i=1;i<5;i++){
        q1.push(i);
    }
    for(int i=0;i<4;i++){
        cout<<q1.front()<<" ";
        q1.pop();
    }

}