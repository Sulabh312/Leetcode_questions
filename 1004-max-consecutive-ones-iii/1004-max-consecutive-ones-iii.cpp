class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i = 0, j = 0;
        int count = 0, maxx = 0;
        while(j < nums.size()){
            while(nums[j] == 0 and k == 0){
                count--;
                if(nums[i] == 0) k++;
                i++;
            }
            if(nums[j] == 1)count++;
            if(nums[j] == 0 and k != 0){
                count++;
                k--;
            }
            j++;
            maxx = max(count, maxx);
        }
        return maxx;
    }
};