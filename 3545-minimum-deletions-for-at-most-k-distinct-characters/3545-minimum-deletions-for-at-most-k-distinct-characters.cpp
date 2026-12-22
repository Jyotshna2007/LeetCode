class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>f;
        for(char c:s) f[c]++;
        int d=f.size();
        if(d<=k) return 0;
        vector<int>freq;
        for(auto& pair:f){
            freq.push_back(pair.second);
        }
        sort(freq.begin(),freq.end());
        int del=0;
        int h=d-k;
        for(int i=0;i<h;i++){
            del+=freq[i];
        }
        return del;
    }
};