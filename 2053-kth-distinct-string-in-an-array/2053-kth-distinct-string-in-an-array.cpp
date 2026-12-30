class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> f;
        for (int i = 0; i < arr.size(); i++) {
            f[arr[i]]++;
        }
        vector<string> q;
        for (int i = 0; i < arr.size(); i++) {
            if (f[arr[i]] == 1) {
                q.push_back(arr[i]);
            }
        }
        while (k > q.size()) {
            return "";
        }

        return q[k - 1];
    }
};