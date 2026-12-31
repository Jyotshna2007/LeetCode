class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int f[100002]={0};
        for(int i=0;i<edges.size();i++){
            f[edges[i][0]]++;
            f[edges[i][1]]++;
        if(f[edges[i][0]]==2) return edges[i][0];
        if(f[edges[i][1]]==2) return edges[i][1];
        }
        return 0;
    }
};