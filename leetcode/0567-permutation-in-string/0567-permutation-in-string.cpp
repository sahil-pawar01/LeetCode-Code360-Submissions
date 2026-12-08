class Solution {

    bool checkEqual(char freqS1[], char freqS2[]) {
        for (int i = 0; i < 26; i++) {
            if (freqS1[i] != freqS2[i]) {
                return 0;
            }
        }

        return 1;
    }

public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) {
            return false;
        }

        char freqS1[26] = {0};
        for (int i = 0; i < s1.size(); i++) {
            freqS1[s1[i] - 'a']++;
        }

        char freqS2[26] = {0};
        int i = 0;
        int j = 0;

        while (j < s2.size()) {
            freqS2[s2[j] - 'a']++;

            if (j - i + 1 == s1.size()) {
                if (checkEqual(freqS1, freqS2)) {
                    return 1;
                }
            }

            if (j - i + 1 < s1.size()) {
                j++;
            } else {
                freqS2[s2[i] - 'a']--;
                i++;
                j++;
            }
        }

        return 0;
    }
};