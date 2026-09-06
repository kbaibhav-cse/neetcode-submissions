class Solution {
public:
    int search(vector<int>& nums, int target) {
        int len=nums.size();
        int start = 0, end = len-1, mid;

        while (start <= end)
        {
            mid = (start+end)/2;

            if (nums[mid] == target)
                return mid;
            
            if (nums[start] <= nums[mid]) // sorted half
            {
                if (target >= nums[start] && target < nums[mid])
                {
                    end = mid-1;
                }
                else
                {
                    start = mid+1;
                }
            }
            else
            {
                if (target > nums[mid] && target <= nums[end])
                {
                    start = mid+1;
                }
                else
                {
                    end = mid-1;
                }
            }
            
        }
        return -1;
    }
};
