class Solution {
public:

    void topo(vector<vector<int>> &graph,vector<int>& indegree, int ele,vector<int>& ans){
        queue<int>q;
        q.push(ele);
        while(!q.empty()){
            int ele=q.front();
            q.pop();
            ans.push_back(ele);
            indegree[ele]=-1;
            for(auto e:graph[ele]){
                indegree[e]--;
                if(indegree[e]==0){
                    q.push(e);
                }
            }
        }
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        unordered_map<int,int>table;
        unordered_map<int,vector<int>>arr;
        int cnt=m;
        for(int i=0; i<n; i++){
            if(group[i]==-1){
                table[i]=cnt;
                cnt++;
            }
            else{
                table[i]=group[i];
            }
        }

        vector<int>indegree(n,0);
        vector<vector<int>>graph(n);
        for(int i=0; i<beforeItems.size(); i++){
            int end=i;
            for(auto ele:beforeItems[i]){
                int st=ele;
                graph[st].push_back(end);
                indegree[end]++;
            }
        }


        vector<int>topans;
        for(int i=0; i<indegree.size(); i++){
            if(indegree[i]==0){
                topo(graph,indegree,i,topans);
            }
        }


        int sz=cnt;
        vector<vector<int>>adj(sz);
        vector<int>indeg2(sz);
        for(int i=0; i<n; i++){
            int end=i;
            for(auto it:beforeItems[i]){
                int st=it;
                if(table[st]!=table[end]){
                    adj[table[st]].push_back(table[end]);
                    indeg2[table[end]]++;
                }
            }
        }
        vector<int>ans2;
        for(int i=0; i<sz; i++){
            if(indeg2[i]==0){
                topo(adj,indeg2,i,ans2);
            }
        }
        for(auto ele:topans){
            arr[table[ele]].push_back(ele);
        }
        vector<int>result;
        for(auto it:ans2){
            for(auto ele:arr[it])result.push_back(ele);
        }
        if(result.size()!=n)return {};
        return result;
    }
};