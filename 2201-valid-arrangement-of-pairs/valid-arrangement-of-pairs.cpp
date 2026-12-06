class Solution {
public:
    void dfs(vector<int>& res, unordered_map<int, ListNode*>& adjlist, int curr)
    {
        
        while(adjlist[curr])
        {
            int v = adjlist[curr]->val;
            adjlist[curr] = adjlist[curr]->next;
            dfs(res, adjlist, v);
        }
        res.push_back(curr);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, ListNode*> adjlist;
        unordered_map<int, pair<int,int>> inOut;

        for(vector<int>& edge : pairs)
        {
            int s = edge[0];
            int d = edge[1];

            ListNode* t = new ListNode(d);
            if(!adjlist.contains(s))
            {
                adjlist[s] = nullptr;
            }
            t->next = adjlist[s];
            adjlist[s] = t;
            inOut[d].first++;
            inOut[s].second++;
        }
        int chosen = -1;
        for(auto& smth : inOut)
        {
            int in = (smth.second).first;
            int out = (smth.second).second;

            chosen = (out - in == 1)? smth.first : chosen;
        }
        if(chosen == -1) chosen = pairs[0][0];
        vector<int> res; 
        res.reserve(pairs.size()+1);
        dfs(res, adjlist, chosen);
        reverse(res.begin(), res.end());
        vector<vector<int>> r(res.size() -1);
        for(int i=0; i< res.size() - 1; i++)
        {
            vector<int> t(2);
            t[0] = res[i];
            t[1] = res[i+1];
            r[i] = t;
        }
        return r;
    }
};