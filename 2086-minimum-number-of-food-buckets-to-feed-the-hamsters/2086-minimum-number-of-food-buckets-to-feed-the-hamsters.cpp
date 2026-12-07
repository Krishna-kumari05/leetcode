
class Solution {
public:
    int minimumBuckets(string street) {
        int n = street.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {

            if (street[i] == 'H') {

                // House already has a bucket on left
                if (i > 0 && street[i - 1] == 'B')
                    continue;

                // Place bucket on right if possible
                if (i + 1 < n && street[i + 1] == '.') {
                    street[i + 1] = 'B';
                    ans++;
                }

                // Otherwise place bucket on left
                else if (i > 0 && street[i - 1] == '.') {
                    street[i - 1] = 'B';
                    ans++;
                }

                // No possible position
                else {
                    return -1;
                }
            }
        }

        return ans;
    }
};
