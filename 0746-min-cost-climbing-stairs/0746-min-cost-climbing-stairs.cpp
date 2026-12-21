
class Solution {
public:
    int fun(vector<int>& a, int n, int i , vector<int> &dp) {

        if (i >= n) {
            return 0;
        }
        if(dp[i] != -1){
            return dp[i];
        }

        int c1 = a[i] + fun(a, n, i + 1 , dp);
        int c2 = a[i] + fun(a, n, i + 2 , dp);

        return dp[i] = min(c1, c2);
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n , -1);
        return min(fun(cost, n, 0 , dp), fun(cost, n, 1 , dp));
    }
};
