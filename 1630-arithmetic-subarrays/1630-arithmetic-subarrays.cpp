class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int n=nums.size();
        int m=l.size();
        vector<bool> re;
        for (int i=0;i<m;i++){
            int mi=INT_MAX,ma=INT_MIN;
            auto [mit,mat]=minmax_element(nums.begin()+l[i],nums.begin()+r[i]+1);
            mi=*mit,ma=*mat;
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
            vector<bool>sn(len,false);
            for (int j=l[i];j<=r[i];j++){
                if ((nums[j]-mi)%d!=0){
                    res=false;
                    break;
                }
                int ind=(nums[j]-mi)/d;
                if (sn[ind]){
                    res=false;
                    break;
                }
                sn[ind]=true;
            }
            re.push_back(res);

        }
        return re;
        
    }
};