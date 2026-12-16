class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int prev = nums[0], k = 1;

        for (int start = 0; start < nums.size(); start++)
        {
            if (nums[start] == prev)
            {
                continue;
            }        
            prev = nums[start];  
            nums[k++] = prev;
        }
        return k;
    }
};