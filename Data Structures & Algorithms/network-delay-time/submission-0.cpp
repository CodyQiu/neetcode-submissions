class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,int> distance;
        unordered_map<int,vector<vector<int>>> graph;

        for (int i = 1; i <= n; i++) distance[i] = INT_MAX;
        for (auto x: times) {
            graph[x[0]].push_back(x);
        }

        distance[k] = 0;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0, k});

        while (!pq.empty()) {
            auto curr = pq.top();
            pq.pop();

            if (curr.first > distance[curr.second]) continue;
            for (auto x: graph[curr.second]) {
                if (x[2] + curr.first < distance[x[1]]) {
                    distance[x[1]] = x[2] + curr.first;
                    pq.push({x[2] + curr.first, x[1]});
                }
            }
        }
        int final = distance[0];
        for (int i = 1; i <= n; i++) {
            if (distance[i] == INT_MAX) return -1;
            final = max(final, distance[i]);
        }
        return final;
    }
};
