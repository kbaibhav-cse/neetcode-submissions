class Solution {
public:
    int findMin(vector<int> &nums) {
        int start=0, end=nums.size()-1;
        int min_so_far = nums[0];
        
        while (start <= end)
        {
            int mid = (start+end)/2;

            if (nums[start] <= nums[end])
            {
                return nums[start];
            }

            if (nums[mid] > nums[end])
            {
                start = mid+1;
            }
            else
            {
                end = mid;
            }
            
        }

        return nums[start];
    }
};
