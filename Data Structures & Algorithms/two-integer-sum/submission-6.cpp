class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> mp;
        vector<int> res;

        for (int i = 0; i < nums.size(); i++)
        {
            if (mp[nums[i]] == 0)
            {
                mp[nums[i]] = i+1;
            }
            int remainder = target - nums[i];
            if (mp[remainder] != 0 && mp[remainder] != i+1)
            {
                res.push_back(mp[remainder]-1);
                res.push_back(i);
                return res;
            }
        }

        return res;
    }
};
