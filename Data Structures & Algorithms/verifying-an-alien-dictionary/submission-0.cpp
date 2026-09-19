class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int wc = words.size();

        vector<int> rank(26);

        for (int i = 0; i < order.size(); i++)
            rank[order[i] - 'a'] = i;

        for (int i = 0; i < wc - 1; i++) 
        {
            int j = 0;

            while (j < words[i].size() &&
                   j < words[i + 1].size() &&
                   words[i][j] == words[i + 1][j]) 
            {
                j++;
            }

            // Second word is a prefix of first word
            if (j == words[i + 1].size() &&
                j < words[i].size()) 
            {
                return false;
            }

            // Both strings still have characters
            if (j < words[i].size() &&
                j < words[i + 1].size() &&
                rank[words[i][j] - 'a'] >
                rank[words[i + 1][j] - 'a']) 
            {
                return false;
            }
        }

        return true;
    }
};