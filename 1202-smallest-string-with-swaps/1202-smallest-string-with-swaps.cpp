class Solution {
public:
    void bfs(vector<vector<int>>& adj, vector<bool>& visited, string& s, int start) {
        queue<int> q;
        q.push(start);
        visited[start] = true;
        
        set<int> indies; // Stores all connected string indices
        
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            indies.insert(curr); // Insert into set, NOT s!

            for (int neighbor : adj[curr]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
        
        string ans = "";
        for (int idx : indies) {
            ans += s[idx];
        }
        sort(ans.begin(), ans.end());
        
        int l = 0;
        for (int idx : indies) {
            s[idx] = ans[l++];
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        vector<vector<int>> adj(n); // Adjacency list (uses O(V + E) memory)
        
        for (int i = 0; i < pairs.size(); i++) {
            adj[pairs[i][0]].push_back(pairs[i][1]);
            adj[pairs[i][1]].push_back(pairs[i][0]);
        }

        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                bfs(adj, visited, s, i);
            }
        }

        return s;
    }
};
