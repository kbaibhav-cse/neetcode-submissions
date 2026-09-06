bool comp(int x, int y) {
    return x > y;
}

class KthLargest {
private:
    vector<int> arr;
    int n, len;

public:
    KthLargest(int k, vector<int>& nums) {
        n = k;
        //arr = nums;
        len = nums.size();
        for (int i = 0; i < len; i++)
        {
            arr.push_back(nums[i]);
        }
    }
    
    int add(int val) {
        len = len+1;
        arr.push_back(val);
        sort(arr.begin(), arr.end(), comp);
        return arr[n-1];
    }
};
