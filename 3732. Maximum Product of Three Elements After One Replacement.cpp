class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxEl = INT_MIN;
        int secondMax = INT_MIN;
        int n = nums.size();

        for(int i = 0;i < n;i++)
        {
            if(abs(nums[i]) > maxEl)
            {
                secondMax = maxEl;
                maxEl = abs(nums[i]);
            }
            else if(abs(nums[i]) > secondMax)
            {
                secondMax = abs(nums[i]);
            }
        }
        return 1LL * maxEl * secondMax * 1e5;
    }
};
