class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string r="";
        for(int i=0;i<n;i++){
            r=r+words[i];
            if(r==s){
                return true;
            }
        }
        return false;
    }
};