class Solution {
public:
    void cnt(vector<int> &nums,int l,int m ,int h,int &c){
        int r=m;
        for (int i=l;i<m;i++){
            while(r<=h && nums[i]>nums[r]*2LL) r++;
            c+=(r-m);
        }
    }
    void merge(vector<int> &arr,int l,int m,int h){
        int u=l;
        int v=m;
        vector<int> temp;
        while (u<m && v<=h){
            if (arr[u]<=arr[v]){
                temp.push_back(arr[u]);
                u++;
            }
            else {
                temp.push_back(arr[v]);
                v++;
            }
        }
        while (u<m){
            temp.push_back(arr[u]);
            u++;
        }
        while (v<=h){
            temp.push_back(arr[v]);
            v++;
        }
        for (int i=0;i<temp.size();i++){
            arr[i+l]=temp[i];
        }
    }
    void mergesrt(vector<int> &nums,int l,int h,int &c){
        if (l<h){
            int m=l+(h-l)/2;
            mergesrt(nums,l,m,c);
            mergesrt(nums,m+1,h,c);
            cnt(nums,l,m+1,h,c);
            merge(nums,l,m+1,h);
        }
    }
    int reversePairs(vector<int>& nums) {
        int n=nums.size();
        int c=0;
        mergesrt(nums,0,n-1,c);
        return c;

    }
};