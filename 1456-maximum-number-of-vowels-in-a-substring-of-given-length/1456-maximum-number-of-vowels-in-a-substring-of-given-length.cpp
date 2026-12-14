class Solution {
public:
bool isVowel(char ch) {
    string vowels = "aeiou";
    return vowels.find(ch) != string::npos;
}
    int maxVowels(string s, int k) {
        int maxv = 0, curr = 0;
        int i = 0, j = 0;
        
        while(j < s.length()){
            if(j - i >= k){
                if(isVowel(s[i])) curr--;
                i++;
            }
            if(isVowel(s[j])) curr++;
            j++;
            maxv = max(maxv, curr);
        }
        return maxv;
    }
};