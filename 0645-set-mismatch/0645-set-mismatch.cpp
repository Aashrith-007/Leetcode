class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
        long long sn=n*(n+1)/2;
        long long sn2=sn*(2*n+1)/3;
        long long s=0,s2=0;
        for (int i=0;i<n;i++){
            s+=nums[i];
            s2+=(long long)nums[i]*(long long)nums[i];
        }
        long long v1=s-sn;
        long long v2=s2-sn2;
        v2=v2/v1;
        long long x=(v1+v2)/2;
        long long y=x-v1;
        return {(int) x,(int) y};
    }
};