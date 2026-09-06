class Solution {
public:
    bool isPalindrome(string s) {
        int len = s.length();
        string str;

        transform(s.begin(), s.end(), s.begin(), ::tolower);

        for (int i = 0; i < len; i++)
        {
            if ((s[i] >= '0' && s[i] <= '9') ||
                (s[i] >= 'a' && s[i] <= 'z'))
            {
                str.push_back(s[i]);
            }
        }
        
        int start = 0;
        int end = str.length() - 1;

        while (start++ <= end--)
        {
            if (str[start] != str[end])
            {
                return false;
            }
        }
        
        return true;       
    }
};
