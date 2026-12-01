class Solution {
public:
    // Helper function taaki baar-baar lamba if-condition na likhna pade
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    int maxVowels(string s, int k) {
        int n = s.size() - 1;
        int left = 0;
        int right = 0;
        int vowel = 0;
        int maxVowel = 0; // Fix 1: Maximum answer store karne ke liye

        while (right <= n) {
            if (right - left + 1 <= k) {
                if (isVowel(s[right])) {
                    vowel++;
                }
                
                // Fix 2: Jaise hi window size K ho jaye, maxVowel update karo!
                if (right - left + 1 == k) {
                    maxVowel = max(maxVowel, vowel);
                }
                right++;
            } 
            else {
                if (isVowel(s[left])) {
                    vowel--;
                }
                left++;
            }
        }
        return maxVowel; // Fix 3: Final answer return kiya
    }
};
