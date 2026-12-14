class Solution {
public:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    int maxVowels(string s, int k) {
        int curvowels = 0;
        int maxvowels = 0;
        for (int i = 0; i < k; i += 1) {
            curvowels += isVowel(s[i]);
        }
        maxvowels = curvowels;
        for (int i = k; i < s.length(); i += 1) {
            curvowels -= isVowel(s[i - k]);
            curvowels += isVowel(s[i]);
            maxvowels = max(curvowels, maxvowels); 
        }
        return maxvowels;
    }
};