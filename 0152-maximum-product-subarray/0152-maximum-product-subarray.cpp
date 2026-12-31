class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ma=INT_MIN;
        int pm=1,sm=1;
        int n=nums.size();
        for (int i=0;i<n;i++){
            pm*=nums[i];
            sm*=nums[n-i-1];
            ma=max(ma,max(pm,sm));
            if (pm==0) pm=1;
            if (sm==0) sm=1;
        }
        return ma;
    }
};