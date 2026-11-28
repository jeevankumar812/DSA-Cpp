class Solution {
public:
    int maxAbsoluteSum(vector<int>& b) {
        
        long long n=b.size();
        vector<vector<int>>dp(n+1,vector<int>(3,0));
        dp[0][0]=b[0];
        dp[0][1]=b[0];
        
        if(n==1)
        {
            return abs(b[0]);
        }
        long long ans=max(abs(b[0]),abs(b[1]));
        for(int i=1;i<n;i++)
        {
            dp[i][0]=max(b[i],b[i]+dp[i-1][0]);
            dp[i][1]=min(b[i],b[i]+dp[i-1][1]);


            long long dp1=abs(dp[i][0]);
            long long dp2=abs(dp[i][1]);

            ans=max({ans,dp1,dp2});
        }
        return ans;
    }
};