class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        int n = s.size();

        for(int i = 0;i < n;i++)
        {
            char ch = s[i];
            if(ch >= '0' && ch <= '9')
            {
                char last = s[i-1];
                int digit = ch - '0';
                while(digit--)
                {
                    last++;
                }
                ans += last;
            }
            else
            {
                ans += (ch);
            }
        }
        return ans;
    }
};
