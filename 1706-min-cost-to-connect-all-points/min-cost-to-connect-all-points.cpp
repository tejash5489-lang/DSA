class Solution {
public:
    typedef pair<int, int> p;

    int primalgo(vector<vector<p>>& adj, int v) {
        priority_queue<p, vector<p>, greater<p>> pq;
        // int v = points.size();
        vector<bool> mst(v, false);

        pq.push({0, 0});
        int sum = 0;

        while (!pq.empty()) {
            auto P = pq.top();
            pq.pop();

            int wt = P.first;
            int node = P.second;

            if (mst[node] == true)
                continue;

            mst[node] = true;
            sum += wt;

            for (auto& temp : adj[node]) {
                int nig = temp.first;
                int nig_wt = temp.second;

                if (mst[nig] == false) {
                    pq.push({nig_wt, nig});
                }
            }
        }
            return sum;
    }

        int minCostConnectPoints(vector<vector<int>> & points) {
            int v = points.size();

            vector<vector<p>> adj(v);

            for (int i = 0; i < v; i++) {
                for (int j = i + 1; j < v; j++) {
                    int x1 = points[i][0];
                    int y1 = points[i][1];

                    int x2 = points[j][0];
                    int y2 = points[j][1];

                    int d = abs(x1 - x2) + abs(y1 - y2);

                    adj[i].push_back({j, d});
                    adj[j].push_back({i, d});
                }
            }
            return primalgo(adj, v);
        }
    };