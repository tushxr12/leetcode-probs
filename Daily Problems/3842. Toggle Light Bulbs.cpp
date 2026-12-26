class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int,int> mpp;
        for(auto i : bulbs)
            mpp[i]++;
        
        for(auto i : mpp)
        {
            if(i.second % 2)
            {
                ans.push_back(i.first);
            }
        }
        sort(begin(ans), end(ans));
        return ans;
    }
};
