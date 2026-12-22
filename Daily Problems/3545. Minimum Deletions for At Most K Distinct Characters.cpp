class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int> mpp;
        for(auto i : s)
            mpp[i]++;

        vector<int> freq;
        for(auto i : mpp)
            freq.push_back(i.second);

        if(freq.size() <= k)
            return 0;

        int ans = 0;
        sort(begin(freq), end(freq));
        int req = freq.size() - k;

        int i = 0;
        while(i < freq.size() && req--)
        {
            ans += freq[i++];
        }

        return ans;   
    }
};
