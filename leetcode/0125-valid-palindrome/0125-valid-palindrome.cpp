class Solution {

    bool isAlphaNumeric(char ch) {
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') ||
            (ch >= '0' && ch <= '9')) {
            return 1;
        }
        return 0;
    }

    char toLowerCase(char ch) {
        if (ch >= 'A' && ch <= 'Z') {
            return ch - 'A' + 'a';
        }
        return ch;
    }

    bool checkPalindrome(string s) {
        int start = 0;
        int end = s.length() - 1;

        while (start <= end) {
            if (s[start] != s[end]) {
                return 0;
            }
            start++;
            end--;
        }

        return 1;
    }

public:
    bool isPalindrome(string s) {
        string temp;

        for (int i = 0; i < s.length(); i++) {
            if (isAlphaNumeric(s[i])) {
                temp.push_back(s[i]);
            }
        }

        for (int i = 0; i < temp.length(); i++) {
            temp[i] = toLowerCase(temp[i]);
        }

        return checkPalindrome(temp);
    }
};