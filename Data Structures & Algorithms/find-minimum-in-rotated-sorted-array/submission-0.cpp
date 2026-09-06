class Solution {
public:
    int findMin(vector<int> &nums) {
        int start=0, end=nums.size()-1;
        int min_so_far = nums[0];
        
        while (start <= end)
        {
            int mid = (start+end)/2;

            if (nums[mid] >= nums[start])
            {
                if (nums[start] < min_so_far)
                {
                    min_so_far = nums[start];
                }
            }
            start++;
        }

        return min_so_far;
    }
};
