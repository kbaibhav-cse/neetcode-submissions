class Solution {
public:
    bool isAnagram(string s, string t) {

        unordered_map<int, int> mp;
        
        int len_s = s.length();
        int len_t = t.length();

        if (len_s != len_t)
        {
            return false;
        }

        for (int i = 0; i < len_s; i++)
        {
            mp[s[i]]++;
        }

        for (int j = 0; j < len_t; j++)
        {
            if (mp[t[j]] == 0)
            {
                return false;
            }         
            mp[t[j]]--;
        }
        
        return true;
    }
};
