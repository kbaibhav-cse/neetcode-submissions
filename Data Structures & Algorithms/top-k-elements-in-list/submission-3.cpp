

class Solution {
public:

    static unordered_map<int, int> freqMap;

    static bool mySort(int a, int b)
    {
        if (freqMap[a] > freqMap[b])
        {
            return true;
        }

        return false;
    }

    vector<int> topKFrequent(vector<int>& nums, int k) {
        freqMap.clear();
        vector<int> res;
        unordered_map<int, int> tempMap;
        int limit = 0;
        
        for (int i = 0; i < nums.size(); i++)
        {
            freqMap[nums[i]]++;
        }

        sort(nums.begin(), nums.end(), mySort);

        for (int i = 0; i < nums.size(); i++)
        {
           if (tempMap.find(nums[i]) == tempMap.end())
           {
              if (limit < k)
              {
                res.push_back(nums[i]); 
                limit++;
              }
           }
           tempMap[nums[i]] = i;
        }

        return res;
    }
};
unordered_map<int, int> Solution::freqMap;