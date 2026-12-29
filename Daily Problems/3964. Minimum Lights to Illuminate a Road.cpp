class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n,0);

        for(int i = 0;i < n;i++)
        {
            if(lights[i] > 0)
            {
                int l = max(0, i - lights[i]);
                int r = min(n-1, i + lights[i]);

                diff[l] += 1;
                if(r + 1 < n)
                    diff[r+1] -= 1;
            }
        }

        // get the cumulative same and store
        int cumSum = 0, ans = 0;

        for(int i = 0;i < n;i++)
        {
            cumSum += diff[i];

            if(cumSum == 0)
            {
                ans += 1;
                cumSum += 1;
                int r = min(n-1,i+2);
                if(r + 1 < n)
                    diff[r+1] -= 1;
            }
        }
        return ans;
    }
};
