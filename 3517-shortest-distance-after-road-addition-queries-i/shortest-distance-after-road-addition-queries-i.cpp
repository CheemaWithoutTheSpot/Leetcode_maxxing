class Solution {
public:
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
        vector<int> res(queries.size(), INT_MAX);
        vector<ListNode*> adjlst(n);

        for(int i=0; i<n-1; i++)
        {
            adjlst[i] = new ListNode(i+1);
        }

        int cnt=0;

        for(vector<int>& edge: queries)
        {
            ListNode* temp = new ListNode(edge[1]);
            temp->next = adjlst[edge[0]];
            adjlst[edge[0]] = temp;
            queue<int> q;
            int c = 0;
            q.push(0);
            vector<bool> visited(n);
            visited[0] = true;

            while(!q.empty())
            {
                int sz = q.size();

                while(sz--)
                {
                    int i = q.front();
                    q.pop();

                    if(i == n-1)
                    {
                        res[cnt] = c;
                        break;
                    }

                    ListNode* t = adjlst[i];

                    while(t)
                    {
                        if(!visited[t->val])
                        {
                            visited[t->val] = true;
                            q.push(t->val);
                        }
                        t = t->next;
                    }
                }

                if(res[cnt] != INT_MAX) break;
                c++;
            }

            cnt++;
        }

        return res;
    }
};