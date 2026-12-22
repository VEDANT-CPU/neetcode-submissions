class Solution {
public:
    bool dfsCheck(int node, vector<vector<int>> &adj, vector<int> &vis, vector<int> &pathvis)
    {
        vis[node] = 1;
        pathvis[node] = 1;
        for (auto x : adj[node])
        {
            if (!vis[x])
            {
                if (dfsCheck(x, adj, vis, pathvis))
                    return true;
            }
            else if (pathvis[x])
                return true;
        }

        pathvis[node] = 0;
        return false;
    }

    bool isCyclic(int V, vector<vector<int>> &adj)
    {
        vector<int> vis(V);
        vector<int> pathvis(V);

        for (int i = 0; i < V; i++)
        {
            if (!vis[i])
            {
                if (dfsCheck(i, adj, vis, pathvis) == true)
                    return true;
            }
        }
        return false;
    }
    
    void dfs(int src,vector<vector<int>>& al,vector<int>& vis, stack<int>& stk) {
        vis[src] = 1;
        for(auto it : al[src]) {
            if(!vis[it]) {
                dfs(it,al,vis,stk);
            }
        }
        stk.push(src);
    }
    
    vector<int> TopoSort(int V,vector<vector<int>>& al) {
        vector<int> vis(V, 0);
        stack<int> stk;
        for(int i=0; i<V; i++) {
            if(!vis[i]) {
                dfs(i, al, vis, stk);
            }
        }

        vector<int>res;
        while(!stk.empty()) {
            res.push_back(stk.top());
            stk.pop();
        }
        return res;
    }
    
    string foreignDictionary(vector<string>& words) {
        vector<vector<int>> al(26);
        
        unordered_map<char, int>mp;
        for(int i=0; i<words.size(); i++) {
            for(int j=0; j<words[i].size(); j++) {
                mp[words[i][j]]++;
            }
        }
        int num_alpha = mp.size();

        for(int i=0; i<words.size()-1; i++) {
            int prefix_flag = 1;
            int min_size = min(words[i].size(), words[i+1].size());
            for(int j=0; j<min_size; j++) {
                if(words[i][j] != words[i+1][j]) {
                    al[words[i][j]-'a'].push_back(words[i+1][j]-'a');
                    prefix_flag = 0;
                    break;//further char don't determine anything
                }
            }
            if(prefix_flag && (words[i].size() > words[i+1].size())) return "";
        }

        if(isCyclic(26, al)) return "";

        vector<int> ans = TopoSort(26, al);
        string ans_str = "";
        for(int k=0; k<ans.size(); k++) {
            if(mp.contains('a'+ans[k]))
            ans_str.push_back('a'+ans[k]);
        }
        return ans_str;
    }
};
