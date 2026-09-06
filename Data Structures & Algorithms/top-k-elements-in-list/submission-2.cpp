class Solution {
public:
    unordered_map<int, int> freqMap;

    bool mySort(int a, int b) {
        return freqMap[a] > freqMap[b];
    }

    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> res;
        unordered_map<int, int> tempMap;
        int limit = 0;

        // Build frequency map
        for (int num : nums) {
            freqMap[num]++;
        }

        // Sort using member function (use lambda to bind 'this')
        sort(nums.begin(), nums.end(), [this](int a, int b) {
            return mySort(a, b);
        });

        // Collect top k unique elements
        for (int num : nums) {
            if (tempMap.find(num) == tempMap.end()) {
                if (limit < k) {
                    res.push_back(num);
                    limit++;
                }
                tempMap[num] = 1;
            }
        }

        return res;
    }
};