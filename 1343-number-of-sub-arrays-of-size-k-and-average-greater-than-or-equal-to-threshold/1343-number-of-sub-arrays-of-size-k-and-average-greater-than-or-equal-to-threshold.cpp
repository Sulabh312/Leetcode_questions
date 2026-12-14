class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int th) {
        int i = 0, j = 0;
        int curr = 0;
        int count = 0;
        while(j < arr.size()){
            if(j-i >= k){
                curr -= arr[i++];
            }
            curr += arr[j++];
            if(j >= k && k*th <= curr) count++;
        }
        return count;
    }
};