#include<iostream>
#include<vector>
using namespace std;

// 0 1 knapsack
// recursion
// dp- memoization
// dp - tabulation

double knapsack01_rec(vector<vector<int>> &items, int W, int n, vector<vector<int>> &dp){
      if(n == 0 || W == 0) return 0;

      int val = items[n-1][0];
      int wt = items[n-1][1];  

      if(wt <= W){
         int include = val + knapsack01_rec(items, W-wt, n-1, dp);
         int exclude = knapsack01_rec(items, W, n-1, dp);
         return dp[n][W] = max(include, exclude);
      }
      else{
        return dp[n][W] = knapsack01_rec(items,W, n-1, dp);
      }
}

double knapsack01_dpMemoization(vector<vector<int>>& items, int W,int n, vector<vector<int>> &dp){
    if(n==0 || W==0) return 0;

    if(dp[n][W] != -1) return dp[n][W];

    int val = items[n-1][0];
    int wt = items[n-1][1];

    if(wt <= W){
        int include = val + knapsack01_dpMemoization(items, W-wt, n-1, dp);
         int exclude = knapsack01_dpMemoization(items, W, n-1, dp);
         return dp[n][W] = max(include, exclude);
      }
      else{
        return dp[n][W] = knapsack01_dpMemoization(items,W, n-1, dp);
      }
}

// tabulation - dp
double knapsack01_dpTabulation(vector<vector<int>>& items, int W){
     int n = items.size();
     vector<vector<int>> dp(n+1, vector<int> (W+1, 0));

     for(int i=1; i<=n; i++){  // i items
        for(int j=1; j<=n; j++){  // j capacity knapsack
          int val = items[i-1][0];
          int wt = items[i-1][1];

          if(wt <= j){
            dp[i][j] = max(val + dp[i-1][j-wt], dp[i-1][j]);
          }else{
            dp[i][j] = dp[i-1][j];
          }
        }
     }

}


int main(){
    vector<vector<int>> items={
        {20, 2},
        {30, 3},
        {50, 4},
        {60, 5},
        {100, 9}
    };  // val, wt
    return 0;
}