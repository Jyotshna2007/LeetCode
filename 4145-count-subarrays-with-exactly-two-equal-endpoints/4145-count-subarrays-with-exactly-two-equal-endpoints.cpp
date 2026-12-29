class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        map<int,int>mp;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            if(mp[nums[i]]>0) ans++;
            mp[nums[i]]++;
        }
        return ans;
    }
};