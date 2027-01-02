class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n=nums.size();
        int ans=n;
        int l=0,h=n-1;
        while (l<=h){
            int m=l+(h-l)/2;
            if (nums[m]>=target) ans=min(ans,m);
            if (target>nums[m]) l=m+1;
            else h=m-1;
        }
        return ans;
    }
};