class Solution {
public:
    string removeDuplicates(string s) {
        string ans = "";

        for (int i = 0; i < s.length(); i++) {
            ans.push_back(s[i]);

            if (ans.length() >= 2) {
                if (ans[ans.length()-1] == ans[ans.length()-2]) {
                    ans.erase(ans.length() - 2);
                }
            }
        }

        return ans;
    }
};