class Solution {
public:
    int firstMatchingIndex(string s) {
        vector<int> p;
        int n = s.size();
        for (int i = 0; i < n; i++) {
            if (s[i] == s[n - i - 1]) {
                p.push_back(i);
            }
        }
        sort(p.begin(), p.end());
        if (p.size() == 0)
            return -1;
        else
            return p[0];
    }
};