
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            long long x = abs((long long)nums[i]);

            if(x > a) {
                b = a;
                a = x;
            }
            else if(x > b) {
                b = x;
            }
        }

        return a * b * 100000;
    }
};
