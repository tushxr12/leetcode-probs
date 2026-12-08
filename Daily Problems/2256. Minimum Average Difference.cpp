class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(auto i : nums)
            sum += i;
        
        long long ls = 0, rs = 0;
        int ans = INT_MAX;
        int idx = -1;

        for(int i = 0;i < n;i++)
        {
            ls += nums[i];
            rs = sum - ls;

            int n1 = i + 1;
            int n2 = n - n1;

            long long leftAvg = ls / n1;
            long long rightAvg = (i == n - 1) ? 0 : rs / n2;

            int diff = abs(leftAvg - rightAvg);

            if(diff < ans)
            {
                ans = diff;
                idx = i;
            }
        }
        return idx;
    }
};
