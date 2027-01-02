class Solution {
public:
    int secondHighest(string s) {
        int n=s.length();
        int ma=-1,m=-1;
        for (int i=0;i<n;i++){
            if(isdigit(s[i])){
                if (s[i]-'0'>ma){
                    m=ma;
                    ma=s[i]-'0';
                }
                else if (s[i]-'0'<ma) m=max(m,s[i]-'0');
            }
        }
        return m;
    }
};