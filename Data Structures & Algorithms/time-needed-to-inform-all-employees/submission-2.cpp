class Solution {
public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        vector<vector<int>> adj(n);
        using P = pair<int, int>;
        queue<P> q;
        for (int i = 0; i < manager.size(); i++) {
            if (manager[i] != -1) {
                adj[manager[i]].push_back(i);
            } else {
                q.push({0, headID});
            }
        }
        int res = 0;
        while (!q.empty()) {
            int maxInform = 0, m = q.size();
            for (int i = 0; i < m; i++) {
                auto [time, ID] = q.front(); q.pop();
                maxInform = max(maxInform, informTime[ID]);
                for (const auto& ad : adj[ID]) {
                    q.push({time + informTime[ID], ad});
                    res = max(res, time + informTime[ID]);
            }
                }
                
            //res += maxInform;

        }








        return res;

    }
};
