class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> mp;
        vector<int> res;

        for (int i = 0; i < nums.size(); i++)
        {   
            int j = target - nums[i];
            if (mp.find(j) != mp.end())
            {
                res.push_back(mp[j]);
                res.push_back(i);
                return res;
            }
            mp[nums[i]] = i;
        }               
        
        return res;
    }

};
