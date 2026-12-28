class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int>s;
        for(char c:word) s[c]++;
        int ans=0;
        for(int i=0;i<chars.size();i++){
            int p=s[chars[i]];
            ans+=min(p,limits[i]);
        }
        return ans;
    }
};