#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int minCostClimbingStairs(vector<int>& cost) {
    int dp[1005];
    dp[0] = cost[0];
    dp[1] = cost[1];
    cost.push_back(0);
    int sz = cost.size(); 
    for(int i = 2; i < sz; ++i) {
        dp[i] = min(dp[i - 1], dp[i - 2]) + cost[i];
    }
    return dp[sz - 1];
}

int main() {
    {
        vector<int> cost = {10,15,20};
        cout << minCostClimbingStairs(cost) << '\n';
    }
    {
        vector<int> cost = {1,100,1,1,1,100,1,1,100,1};
        cout << minCostClimbingStairs(cost) << '\n';
    }
    return 0;
}