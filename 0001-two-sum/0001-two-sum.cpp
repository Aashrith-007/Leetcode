class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int t) {
        unordered_map<int,int> st;
        int n=nums.size();
        for (int i=0;i<n;i++){
            if (st.find(t-nums[i])!=st.end()){
                return {i,st[t-nums[i]]};
            }
            st[nums[i]]=i;
        }
        return {};
    }
};