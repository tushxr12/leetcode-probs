class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int prevLen = 0, i = 0;

        int ans = 1;

        while(i < n)
        {
            int j = i;
            while(j + 1 < n && nums[j] <= nums[j+1])
            {
                j++;
            }
            int len = j - i + 1;

            // Case 1 - Increase by +1
            ans = max(ans, min(ans + 1,n));

            // Case 2 : explore merging
            if(i >= 2)
            {
                bool changeLeft = (nums[i-2] <= nums[i]);

                bool changeCurr = (i + 1 < n) && (nums[i-1] <= nums[i+1]);

                if(changeLeft || changeCurr)
                {
                    ans = max(ans, prevLen + len);
                }
            }
            prevLen = len;
            i = j + 1;
        }
        return ans;
    }
};
