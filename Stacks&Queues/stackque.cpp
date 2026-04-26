#include <iostream>
#include <queue>
using namespace std;

class stack{
    queue<int> q1;
    queue<int> q2;
    int N;
    public:
    stack(){
        N=0;
    }
    void push(int x){
        q1.push(x);
        N++;
    }
    void pop(){
        if(q1.empty()){
            return;
        }
        while(q1.size()!=1){
            q2.push(q1.front());
            q1.pop();
        }
        q1.pop();
        N--;
        queue<int> temp;
        temp=q1;
        q1=q2;
        q2=temp;

    }
    int top(){
        if(q1.empty()) return -1;
        return q1.back();
    }
    bool empty(){
        if(q1.empty())  return true;
        return false;
    }
};

int main(){
    stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    cout<<s.top()<<endl;
    s.pop();
    cout<<s.top()<<endl;
    s.pop();
    cout<<s.top()<<endl;
    s.pop();
    cout<<s.top()<<endl;
    s.pop();
    cout<<s.empty();

    
    }
