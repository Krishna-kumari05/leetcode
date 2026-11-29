
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if(parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        for(int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> ans;

        for(auto &r : requests) {
            int u = find(r[0]);
            int v = find(r[1]);
            bool valid = true;

            for(auto &res : restrictions) {
                int a = find(res[0]);
                int b = find(res[1]);

                if((u == a && v == b) || (u == b && v == a)) {
                    valid = false;
                    break;
                }
            }

            ans.push_back(valid);

            if(valid && u != v)
                parent[u] = v;
        }

        return ans;
    }
};
