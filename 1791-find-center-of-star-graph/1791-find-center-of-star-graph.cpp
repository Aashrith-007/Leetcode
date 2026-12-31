class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int> in(n+1,0);
        for (int i=0;i<n-1;i++){
            in[edges[i][0]]++;
            in[edges[i][1]]++;
            if (in[edges[i][0]]==n-1) return edges[i][0];
            if (in[edges[i][1]]==n-1) return edges[i][1];
        }
        return 0;
    }
};