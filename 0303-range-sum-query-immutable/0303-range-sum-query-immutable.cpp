class NumArray {
public:
    vector<int> arr;
    NumArray(vector<int>& nums) {
        int n = nums.size();
        arr.assign(n+1, 0);
        for(int i = 0; i < n; i++) arr[i+1] = arr[i] + nums[i];
    }
    
    int sumRange(int l, int r) {
        return arr[r+1] - arr[l];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */