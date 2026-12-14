class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        int i = 0, j = 0;
        deque<int> q;
        while(j < nums.size()){
            bool flag = false;
            while(!q.empty() and nums[j] > q.back()) {
                flag == true;
                q.pop_back();
            }
            q.push_back(nums[j]);
            if(j - i + 1 == k){
                ans.push_back(q.front());
                if(nums[i] == q.front()) q.pop_front();
                i++;
            }
            j++;
        }
        return ans;
    }
};