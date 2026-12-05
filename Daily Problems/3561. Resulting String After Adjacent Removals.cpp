class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        string ans;

        for(int i = 0;i < n;i++)
        {
            char ch = s[i];
            if(!ans.empty())
            {
                int diff = abs(ans.back() - ch);
                if(diff == 1 || diff == 25)
                {
                    ans.pop_back();
                    continue;
                }
            }
            ans.push_back(ch);
        }
        return ans;
    }
};
