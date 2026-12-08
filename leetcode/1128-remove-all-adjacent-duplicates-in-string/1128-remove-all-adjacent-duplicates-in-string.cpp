class Solution {
public:
    string removeDuplicates(string s) {
        int i = 0;
        int j = i + 1;

        int n = s.length();

        while (i < n - 1) {
            if (s[i] == s[j]) {
                s.erase(i, 2);
                i = 0;
                j = i + 1;
            } else {
                i++;
                j++;
            }
        }

        return s;
    }
};