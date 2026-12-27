class Solution {
public:
    void mer(vector<int>&l1,vector<int> l2,int n1,int n2){
        vector<int> ans;
        int l=0,r=0;
        while (l<n1 && r<n2){
            if (l1[l]<=l2[r]){
                ans.push_back(l1[l]);
                l++;
            }
            else {
                ans.push_back(l2[r]);
                r++;
            }
        }
        while (l<n1){
            ans.push_back(l1[l]);
            l++;
        }
        while (r<n2){
            ans.push_back(l2[r]);
            r++;
        }
        l1=ans;
    }
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        mer(nums1,nums2,m,n);
    }
};