class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int len = nums.size();
        for (int i = 0; i < len; i++)
        {
            if (nums[abs(nums[i])-1] < 0)
            {
                return abs(nums[i]);
            }
            nums[abs(nums[i])-1] = (-1) * nums[abs(nums[i])-1];
        }
        return -1;
    }
};
