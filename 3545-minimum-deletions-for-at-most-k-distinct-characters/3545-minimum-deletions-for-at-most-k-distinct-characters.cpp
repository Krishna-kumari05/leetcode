
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> mp(26, 0);

        for(char ch : s) {
            mp[ch - 'a']++;
        }

        int cnt = 0;

        for(int i = 0; i < 26; i++) {
            if(mp[i] > 0) {
                cnt++;
            }
        }

        if(cnt <= k) return 0;

        sort(mp.begin(), mp.end());

        int ans = 0;

        for(int i = 0; i < 26 && cnt > k; i++) {
            if(mp[i] > 0) {
                ans += mp[i];
                cnt--;
            }
        }

        return ans;
    }
};
