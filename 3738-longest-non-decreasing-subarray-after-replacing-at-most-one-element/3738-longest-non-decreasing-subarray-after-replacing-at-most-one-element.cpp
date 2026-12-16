class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,1);
        vector<int>suf(n,1);
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                pre[i]=pre[i-1]+1;
            }
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                suf[i]=suf[i+1]+1;
            }
        }
        int ans=1;
        for(int i=0;i<n;i++){
            int a=(i>0)?pre[i-1]:0;
            int b=(i<n-1)?suf[i+1]:0;
            if(i>0 && i<n-1 && nums[i-1]<=nums[i+1]){
                ans=max(ans,a+b+1);
            }
            else{
                ans=max(ans,max(a+1,b+1));
            }
        }
        return ans;
    }
};