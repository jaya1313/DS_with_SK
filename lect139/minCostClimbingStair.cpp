#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int minCostClimbingStair(vector<int> &nums){
    int n = nums.size();

    if(n<=1) return 0;

    vector<int> dp(n+1);

    dp[0]=0;
    dp[1]=0;

    for(int i=2; i<=n; i++){
        dp[i] = min(dp[i-1] + nums[i-1], dp[i-2] + nums[i-2]);
    }
    return dp[n];
}

int main(){

    vector<int> nums = {1,100,1,1,1};
    cout << minCostClimbingStair(nums);
    return 0;
}