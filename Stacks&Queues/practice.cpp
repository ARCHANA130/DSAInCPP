#include <iostream>
#include <stack>

using namespace std;
// sort stack using recursion
//insert at the end
//delete the middle element from stack
void sortedInsert(stack<int>&s,int x){
    if(s.empty() || (!s.empty() && s.top()<x)){
        s.push(x);
        return;
    }
    int n=s.top();
    s.pop();
    sortedInsert(s,x);
    s.push(n);
}

void sortStack(stack<int>&s){
    if(s.empty()){
        return;
    }
    int num=s.top();
    s.pop();
    sortStack(s);
    sortedInsert(s,num);

}


int main(){
    stack<int>st;
    st.push(4);
    st.push(5);
    st.push(7);
    st.push(1);
    sortStack(st);
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }


    return 0;
}