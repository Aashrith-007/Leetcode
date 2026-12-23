class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int> mp;
        int c=0;
        int s=0;
        mp[0]=1;
        for (int i=0;i<n;i++){
            s+=nums[i];
            int rem=s-k;
            c+=mp[rem];
            mp[s]++;
        }
        return c;
    }
};