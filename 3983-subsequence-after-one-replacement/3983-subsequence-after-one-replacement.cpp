class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();
        vector<int> pre(m + 1, n + 1);
        vector<int> suf(m + 1, -1);
        int j = 0;
        pre[0] = 0;

        for(int i = 0; i < m; i++) {
            while(j < n && s[i] != t[j]) {
                j++;
            }

            if(j == n) break;

            pre[i + 1] = ++j;
        }

        // Suffix: match s from right to left
        j = n - 1;
        suf[m] = n;

        for(int i = m - 1; i >= 0; i--) {
            while(j >= 0 && s[i] != t[j]) {
                j--;
            }

            if(j < 0) break;

            suf[i] = j--;
        }

        // Check whether one character can be replaced
        for(int i = 0; i < m; i++) {
            if(pre[i] < suf[i + 1]) {
                return true;
            }
        }

        return false;
    }
};