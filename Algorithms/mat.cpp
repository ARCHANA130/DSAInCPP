#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int solve(int i, int j, vector<vector<int>>& grid,
              vector<vector<int>>& dp, int& maxi) {
        // If the cell lies outside the grid, return 0.
        if (i >= grid.size() || j >= grid[0].size()) return 0;
    

        // If we have already visited this cell, return the memoized value.
        if (dp[i][j] != -1) return dp[i][j];

        // Find the answer for the cell to the right of the current cell.
        int right = solve(i, j + 1, grid, dp, maxi);
        // Find the answer for the cell to the diagonal of the current cell.
        int diagonal = solve(i + 1, j + 1, grid, dp, maxi);
        // Find the answer for the cell below the current cell.
        int below = solve(i + 1, j, grid, dp, maxi);
        if(grid[i][j]==*1){
             int ans= dp[i][j] = 1 + min(right, min(diagonal, below));
             maxi=max(ans, maxi);
             return ans;
        }
        else{
            return 0;
        }
       
       
    }

    // int countSquares(vector<vector<int>>& grid) {
    //     int ans = 0;
    //     vector<vector<int>> dp(grid.size(), vector<int>(grid[0].size(), -1));
    //     for (int i = 0; i < grid.size(); i++) {
    //         for (int j = 0; j < grid[0].size(); j++) {
    //             ans += solve(i, j, grid, dp,);
    //         }
    //     }
    //     return ans;
    // }
};

int main(){
     vector<vector<int>>matrix = {{0, 1, 1, 1},{1, 1, 1, 1},{0, 1, 1, 1}};
     Solution S;
     vector<vector<int>> dp(matrix.size(), vector<int>(matrix[0].size(), -1));
     int maxi_m=0;
     int res=0;
        for(int i=0;i<3; i++){
            for(int j=0; j<4; j++){
              
                cout<<dp[i][j]<<" ";
            }cout<<endl;
        }
//      
    cout<<S.solve(0,0, matrix, dp, maxi_m)<<endl;
    int sum=0;
    for(int i=0;i<3; i++){
            for(int j=0; j<4; j++){
              res=max(res, dp[i][j]);
              sum+=dp[i][j];
                cout<<dp[i][j]<<" ";
            }cout<<endl;
        }
    cout<<maxi_m<<res<<sum;

    return 0;
}