//find next smaller element usig stack
#include <iostream>
#include <vector>
#include <stack>

using namespace std;


int main(){
    int n=6;
    int arr[6]={2,1,4,3,7,5};
    vector<int>ans(n);
    stack<int> st;
    st.push(-1);
    for(int i=n-1;i>=0;i--){
        int curr=arr[i];
        while(curr<=st.top()){
            st.pop();
        }
        ans[i]=st.top();
        st.push(curr);
    }

    for(int i=0;i<6;i++){
        cout<<arr[i]<< "->"<<ans[i]<<endl;
    }
    
    return 0;

}