class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int n=nums.size();
        int m=l.size();
        vector<bool> re;
        for (int i=0;i<m;i++){
            vector<int> s;
            for (int j=l[i];j<=r[i];j++){
                s.push_back(nums[j]);
            }
            sort(s.begin(),s.end());
            bool res=true;
            for (int k=1;k<s.size()-1;k++){
                if (s[k+1]-s[k]!=s[k]-s[k-1]){
                    res=false;
                    break;
                }
            }
            re.push_back(res);

        }
        return re;
        
    }
};