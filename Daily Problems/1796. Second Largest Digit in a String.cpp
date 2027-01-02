class Solution {
public:
    int secondHighest(string s) {
        vector<int> v;
        for(auto i : s)
        {
            if(i >= '0' && i <= '9')
                v.push_back(i-'0');
        }

        if(v.empty())
            return -1;
            
        sort(begin(v), end(v));
        int sz = v.size();
        int ans = v[sz-1];

        for(int i = sz-2;i >= 0;i--)
        {
            if(v[i] != ans)
                return v[i];
        }
        return -1;
    }
};
