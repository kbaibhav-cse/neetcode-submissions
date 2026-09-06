class Solution {
public:
    bool isPanlindrome(string str, int start, int end)
    {
        while (start <= end)
        {
            if (str[start] != str[end])
            {
                return false;
            }
            start++;
            end--;
        }

        return true;
    }
    
    bool validPalindrome(string s) 
    {
        int start = 0, end = s.length() - 1;
        bool isPalindrome = isPanlindrome(s, 0, end);
        
        if (isPalindrome)
        {
            return true;
        }
        
        while (start <= end)
        {
            if (s[start] != s[end])
            {
                if ((isPanlindrome(s, start+1, end)) ||
                    (isPanlindrome(s, start, end-1)))
                {
                    return true;
                }
                return false;
            }
            else
            {
                start++;
                end--;
            }
        }

        return false;
    }
};