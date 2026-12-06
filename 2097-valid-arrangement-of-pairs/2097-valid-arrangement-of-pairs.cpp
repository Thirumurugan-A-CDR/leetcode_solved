class Solution {
public:
    unordered_map<int, vector<int>> adj;
    unordered_map<int, int> indegree;
    unordered_map<int, int> outdegree;
    vector<vector<int>> ans;

    void dfs(int node)
    {
        while(!adj[node].empty())
        {
            int next = adj[node].back();
            adj[node].pop_back();

            dfs(next);

            ans.push_back({node, next});
        }
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        for(auto it : pairs)
        {
            int first = it[0];
            int second = it[1];

            adj[first].push_back(second);

            outdegree[first]++;
            indegree[second]++;
        }

        int start = pairs[0][0];

        for(auto it : pairs)
        {
            int node = it[0];

            if(outdegree[node] - indegree[node] == 1)
            {
                start = node;
                break;
            }
        }

        dfs(start);

        reverse(ans.begin(), ans.end());

        return ans;
    }
};