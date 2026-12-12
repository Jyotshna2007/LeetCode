class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long min1=nums[0],min2=nums[1];
        long long max1=nums[n-1],max2=nums[n-2],max3=nums[n-3];
         long long a=max(100000LL*max1*max2,max1*max2*max3);
         long long b=max(100000LL*min1*min2,min1*min2*max1);
         long long c=max(-100000LL*min2*max1,-100000LL*min1*max1);
         return max({a,b,c});
        
    }
};