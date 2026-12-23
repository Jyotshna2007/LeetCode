class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans=0.0;
        for(int i=0;i<nums.size();i++){
            int mini=nums[i],maxi=nums[i];
            for(int j=i;j<nums.size();j++){
                mini=min(mini,nums[j]);
                maxi=max(maxi,nums[j]);
                 ans+=(double)maxi/mini;
            }
        }
        return ans;
    }
};