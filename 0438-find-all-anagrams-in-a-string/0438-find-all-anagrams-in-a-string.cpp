class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int k = p.size();
        int i = 0, j = 0;
        vector<int> res;
        vector<int> pve(26, 0), curr(26, 0);
        for(char c : p) pve[c - 'a']++; 
        while(j < s.size()){
           if(j-i == k){
            curr[s[i] - 'a']--;
            i++;
           }
           curr[s[j++] - 'a']++;
           if(pve == curr) res.push_back(i); 
        }
        return res;
    }
};