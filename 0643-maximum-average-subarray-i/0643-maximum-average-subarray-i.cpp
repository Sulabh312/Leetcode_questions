class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int i = 0, j = 0;
        int n = nums.size();
        double sum = 0, avg = INT_MIN;
        while(j < n){
            while(j-i >= k){
                sum -= nums[i++];
            }
            sum += nums[j++];
            if(j >= k )avg = max(sum/k, avg);
        }
        return avg;
    }
};