class Solution {
public:
    int ln(string &t1,string &t2,int n,int m,vector<vector<int>> &dp){
        if (m<0 || n<0) return 0;
        if (dp[n][m]!=-1) return dp[n][m];
        if (t1[n]==t2[m]) return dp[n][m]=1+ln(t1,t2,n-1,m-1,dp);
        int l=ln(t1,t2,n-1,m,dp);
        int r=ln(t1,t2,n,m-1,dp);
        return dp[n][m]=max(l,r);
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.length();
        int m=text2.length();
        vector<vector<int>> dp(n,vector<int>(m,-1));
        return ln(text1,text2,n-1,m-1,dp);

    }
};