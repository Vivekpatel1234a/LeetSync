class Solution {
public:

    void solve(vector<vector<int>>& graph, int i, vector<int>& visited,vector<int>& indexes){
        visited[i]=1;
        indexes.push_back(i);
        for(auto& ele:graph[i]){
            if(!visited[ele]){
                solve(graph,ele,visited,indexes);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<vector<int>>graph(n);
        for(int i=0; i<pairs.size(); i++){
            int u=pairs[i][0];
            int v=pairs[i][1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        vector<int>visited(n,0);
        for(int i=0; i<n; i++){
            if(!visited[i]){
                vector<int>indexes;
                string temp="";
                solve(graph,i,visited,indexes);
                sort(indexes.begin(),indexes.end());
                for(auto ele:indexes)temp+=s[ele];
                sort(temp.begin(),temp.end());
                int cnt=0;
                for(int j=0; j<indexes.size(); j++){
                    s[indexes[j]]=temp[cnt++];
                }
            }
        }
        return s;
    }
};