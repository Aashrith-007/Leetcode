class Solution {
public:
    int minDeletion(string s, int k) {
       unordered_map<char,int> mp;
       int n=s.length();
       for (int i=0;i<n;i++){
            mp[s[i]]++;
       }
       int c=0;
       while (mp.size()>k){
        char mi='$';
        int ma=INT_MAX;
       for (auto it=mp.begin();it!=mp.end();it++){
            if(it->second<ma){
                ma=it->second;
                mi=it->first;
            }
       }
       c+=ma;
       mp.erase(mi);
       }
       return c;
    }
};