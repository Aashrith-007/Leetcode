class Solution {
public:
    vector<int> searchRange(vector<int>& a, int target) {
        int n=a.size();
        int ans1=-1;
        int ans2=-1;
        int l=0,h=n-1;
        while (l<=h){
            int m=l+(h-l)/2;
            if (target<=a[m]){
                if (a[m]==target) ans1=m;
                h=m-1;
            }
            else l=m+1;
        }
        l=0,h=n-1;
        while (l<=h){
            int m=l+(h-l)/2;
            if (target>=a[m]){
                if (a[m]==target) ans2=m;
                l=m+1;
            }
            else h=m-1;
        }
        return {ans1,ans2};
    }
};