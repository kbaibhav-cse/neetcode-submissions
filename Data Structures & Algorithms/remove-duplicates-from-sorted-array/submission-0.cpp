class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int len = nums.size();
        int i = 0, prev = -200, k = 0;
        
        while(i < len)
        {
            if (prev != nums[i])
            {
                nums[k++] = nums[i];
            }
            prev = nums[i];
            i++;
        }

        return k;
    }
};