class Solution {
public:
    int maxFreqSum(string s) {
        int freq[26] = {0};

        for(int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }

        int vowel = 0, consonant = 0;

        for(int i = 0; i < 26; i++) {
            char ch = i + 'a';

            if(ch == 'a' || ch == 'e' || ch == 'i' ||
               ch == 'o' || ch == 'u') {
                vowel = max(vowel, freq[i]);
            }
            else {
                consonant = max(consonant, freq[i]);
            }
        }

        return vowel + consonant;
    }
};