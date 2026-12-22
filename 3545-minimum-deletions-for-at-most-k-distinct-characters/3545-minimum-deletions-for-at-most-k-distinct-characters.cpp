class Solution {
public:
    int minDeletion(string s, int k) {
       unordered_map<char,int> mp;
       int n=s.length();
       for (int i=0;i<n;i++){
            mp[s[i]]++;
       }
       if (mp.size()<k) return 0;
       vector<int> freq;
       for (auto& [ch,f]:mp ) freq.push_back(f);
       sort(freq.begin(),freq.end());
       int c=0;
       int tr=freq.size()-k;
       for (int i=0;i<tr;i++){
            c+=freq[i];
       }
       return c;
    }
};