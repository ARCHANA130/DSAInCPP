#include <iostream>
using namespace std;


void permutation(string s,int index, string output, string ans){

    if(index==s.length()){
        cout<<output<<endl;
        return;
    }
    int index=0;
    
}
// class Solution {
//     void helper(unordered_map<int,int>& m,vector<vector<int>>&soln,int n,vector<int>&curr){
//         if(curr.size()==n)soln.push_back(curr);
//         for(auto it:m){
//             if(it.second==0)continue;
//             m[it.first]--;
//             curr.push_back(it.first);
//             helper(m,soln,n,curr);
//             m[it.first]++;
//             curr.pop_back();
//         }
//     }
// public:
//     vector<vector<int>> permuteUnique(vector<int>& nums) {
//         vector<vector<int>>soln;
//         unordered_map<int,int>m;
//         for(auto it:nums)m[it]++;
//         vector<int>curr;
//         int sz=nums.size();
//         helper(m,soln,sz,curr);
//         return soln;
//     }
// };



int main(){



    return 0;
}