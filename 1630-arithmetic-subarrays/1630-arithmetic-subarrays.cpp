class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int n=nums.size();
        int m=l.size();
        vector<bool> re;
        for (int i=0;i<m;i++){
            unordered_set<int> sn;
            int mi=INT_MAX,ma=INT_MIN;
            for (int j=l[i];j<=r[i];j++){
                mi=min(nums[j],mi);
                ma=max(nums[j],ma);
                sn.insert(nums[j]);
            }
            if (ma==mi){
                re.push_back(true);
                continue;
            }
            int len=r[i]-l[i]+1;
            if ((ma-mi)%(len-1)!=0){
                re.push_back(false);
                continue;
            }
            int d=(ma-mi)/(len-1);
            bool res=true;
            for (int j=mi+d;j<ma;j+=d){
                if (sn.find(j)==sn.end()){
                    res=false;
                    break;
                }
            }
            re.push_back(res);

        }
        return re;
        
    }
};