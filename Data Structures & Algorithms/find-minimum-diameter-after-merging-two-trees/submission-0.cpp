class Solution {
public:
    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {
        vector<vector<int>> adjList1 = buildAdjList(edges1);
        int furthest1 = bfs(adjList1, 0).first;
        int d1 = bfs(adjList1, furthest1).second;

        vector<vector<int>> adjList2 = buildAdjList(edges2);
        int furthest2 = bfs(adjList2, 0).first;
        int d2 = bfs(adjList2, furthest2).second;

        return max({d1, d2, (d1 + 1) / 2 + 1 + (d2 + 1) / 2});
    }

    vector<vector<int>> buildAdjList(vector<vector<int>> edges) {
        vector<vector<int>> result(edges.size() + 1);
        for (vector<int>& edge : edges) {
            result[edge[0]].push_back(edge[1]);
            result[edge[1]].push_back(edge[0]);
        }
        return result;
    }

    pair<int, int> bfs(const vector<vector<int>>& adjList, int start) {
            queue<int> q;
            vector<int> dist(adjList.size(), -1);
            q.push(start);
            dist[start] = 0;
            int far = start;
            
            while (!q.empty()) {
                int curr = q.front(); q.pop();
                if (dist[curr] > dist[far]) far = curr;
                for (const int& neighbor : adjList[curr]) {
                    if (dist[neighbor] == -1) {
                        dist[neighbor] = dist[curr] + 1;
                        q.push(neighbor);
                    }
                }
            }

            return {far, dist[far]};
    }
};
