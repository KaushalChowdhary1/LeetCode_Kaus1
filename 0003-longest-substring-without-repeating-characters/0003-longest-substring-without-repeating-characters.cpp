class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<char> a(150, 0);

        string curr = "";
        string maxi = "";

        for (int i = 0; i < s.size(); i++) {
            if (a[(int)s[i]] == 0) {
                curr += s[i];
                a[(int)s[i]]++;
            } else {
                int idx;
                for (int j = 0; j < curr.size(); j++) {
                    if (s[i] == curr[j]) {
                        idx = j;
                        break;
                    }
                }
                if (maxi.size() < curr.size()) {
                    maxi = curr;
                }
                curr += s[i];

                for (int k = 0; k < idx; k++)
                    a[(int)curr[k]]--;

                curr = curr.substr(idx + 1, curr.size() - 1);
            }
        }
        if (maxi.size() < curr.size()) {
            maxi = curr;
        }

        return maxi.size();
    }
};