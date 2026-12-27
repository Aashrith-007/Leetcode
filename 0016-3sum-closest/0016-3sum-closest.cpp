class Solution {
public:
    int threeSumClosest(vector<int>& nums, int t) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int mi=INT_MAX;
        int ans=-1;
        for (int i=0;i<n-1;i++){
            if (i>0 && nums[i]==nums[i-1]) continue;
            int j=i+1;
            int k=n-1;
            while (j<k){
                int s=nums[i]+nums[j]+nums[k];
                if (s==t) return s;
                int u=abs(s-t);
                if (u<mi){
                    mi=u;
                    ans=s;
                }
                if (s<t) j++;
                else k--;
            }
        }
        return ans;
    }
};