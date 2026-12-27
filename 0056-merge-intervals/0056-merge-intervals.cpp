class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n=intervals.size();
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> ans;
        ans.push_back(intervals[0]);
        for (int i=1;i<n;i++){
            int l=ans.size();
            if (intervals[i][1]<ans[l-1][1]) continue;
            if (intervals[i][0]<=ans[l-1][1]) ans[l-1][1]=max(ans[l-1][1],intervals[i][1]);
            else ans.push_back(intervals[i]);
        }
        return ans;
    }
};