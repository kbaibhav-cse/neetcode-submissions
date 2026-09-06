class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string res;
        int len1 = word1.length();
        int len2 = word2.length();
        int i = 0, j = 0;
        bool turn_i = true;

        while ((i < len1) && (j < len2))
        {
            if (turn_i == true)
            {
                res.push_back(word1[i]);
                turn_i = false;
                i++;
            }
            else
            {
                res.push_back(word2[j]);
                turn_i = true;
                j++;
            }
        }

        while (i < len1)
        {
            res.push_back(word1[i]);
            i++;
        }
        
        while (j < len2)
        {
            res.push_back(word2[j]);
            j++;
        }

        return res;
    }
};