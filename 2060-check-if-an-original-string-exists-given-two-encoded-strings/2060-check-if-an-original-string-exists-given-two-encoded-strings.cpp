class Solution {
public:
    map<tuple<int,int,int>, bool> dp;

    bool solve(int i, int j, int diff, string &s1, string &s2) {

        if(i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        auto key = make_tuple(i, j, diff);

        if(dp.count(key)) {
            return dp[key];
        }
        int num = 0;

        for(int k = i; k < min((int)s1.size(), i + 3); k++) {

            if(!isdigit(s1[k])) break;

            num = num * 10 + (s1[k] - '0');

            if(solve(k + 1, j, diff + num, s1, s2)) {
                return dp[key] = true;
            }
        }
        num = 0;

        for(int k = j; k < min((int)s2.size(), j + 3); k++) {

            if(!isdigit(s2[k])) break;

            num = num * 10 + (s2[k] - '0');

            if(solve(i, k + 1, diff - num, s1, s2)) {
                return dp[key] = true;
            }
        }
        if(diff > 0 && j < s2.size() && isalpha(s2[j])) {

            if(solve(i, j + 1, diff - 1, s1, s2)) {
                return dp[key] = true;
            }
        }
        else if(diff < 0 && i < s1.size() && isalpha(s1[i])) {

            if(solve(i + 1, j, diff + 1, s1, s2)) {
                return dp[key] = true;
            }
        }
        else if(diff == 0 && i < s1.size() && j < s2.size()
                && s1[i] == s2[j] && isalpha(s1[i])) {

            if(solve(i + 1, j + 1, diff, s1, s2)) {
                return dp[key] = true;
            }
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {

        dp.clear();

        return solve(0, 0, 0, s1, s2);
    }
};