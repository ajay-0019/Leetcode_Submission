class Solution {
public:
    int climbStairs(int n) {
        if(n<=2){
            return n;
        }
        vector<int> dp(100,-1);
        auto solve=[&](auto&& self,int n, vector<int> &dp)->int{
            if(n<=2){
                return n;
            }
            if(dp[n]!=-1){
                return dp[n];
            }
            return dp[n]=self(self,n-1,dp)+self(self,n-2,dp);
        };
        return solve(solve,n,dp);
    }
};