class Solution {
public:
    int secondHighest(string s) {
        vector<int> chun;
        int f = 0;
        for (char c : s) {
            if (c >= '0' && c <= '9') {
                f = 1;
                chun.push_back(c - '0');
            }
        }
        if (f == 0)
            return -1;
        int maxi = *max_element(chun.begin(), chun.end());
        for (int i = 0; i < chun.size(); i++) {
            if (chun[i] == maxi) {
                chun[i] = -1;
            }
        }
        int ma = *max_element(chun.begin(), chun.end());
        return ma;
    }
};