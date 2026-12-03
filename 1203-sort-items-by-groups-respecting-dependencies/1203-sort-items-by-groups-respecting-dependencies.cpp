class Solution {
public:
    vector<int> topoSort(unordered_map<int, vector<int>>& adj, vector<int>& indegree)  {
	    queue<int> que;

	    //1. Fill que, indegree with 0
	    for(int i = 0; i < adj.size(); i++) {
	        if(indegree[i] == 0) {
	            que.push(i);
	        }
	    }
	    
	    //2. Simple BFS
	    vector<int> result;
	    while(!que.empty()) {
	        int u = que.front();
	        result.push_back(u);
	        que.pop();
	        
	        for(int &v : adj[u]) {
	            indegree[v]--;
	            
	            if(indegree[v] == 0) {
	                que.push(v);
	            }
	            
	        }
	    }
	    
	    return result.size() == adj.size() ? result : vector<int>();
	}
    
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {

        //Step-1 (assign group numbers to all)
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }
        
        //Step-2 (Make itemGraph and itemIndegree) - For Topological Sorting
        unordered_map<int, vector<int>> itemGraph;
        vector<int> itemIndegree(n, 0);
        for (int i = 0; i < n; ++i) {
            itemGraph[i] = vector<int>();
        }
        
        //Step-3 (Make groupGraph and groupIndegree) - For Topological Sorting
        unordered_map<int, vector<int>> groupGraph;
        vector<int> groupIndegree(m, 0);
        for (int i = 0; i < m; ++i) {
            groupGraph[i] = vector<int>();
        }
        
        //Step-4 (Fill itemGraph, itemIndegree, groupGraph, groupIndegree)
        
        for (int i = 0; i < n; i++) {
            
            for (int prev : beforeItems[i]) {
                
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;
                
                if (group[i] != group[prev]) {
                    int prevItemGroup = group[prev];
                    int currItemGroup = group[i];
                    
                    groupGraph[prevItemGroup].push_back(currItemGroup);
                    groupIndegree[currItemGroup]++;
                }
            }
        }
        
        //Step-5 (Call TopoSort for both Graphs)
        vector<int> itemOrder  = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);
        
        if (itemOrder.empty() || groupOrder.empty()) {
            return vector<int>();
        }
        
        unordered_map<int, vector<int>> groupToItemsInOrder;
        for (int item : itemOrder) {
            int itemGroup = group[item];
            groupToItemsInOrder[itemGroup].push_back(item);
        }
        
        vector<int> result;
        for (int group : groupOrder) {
            result.insert(result.end(), groupToItemsInOrder[group].begin(), groupToItemsInOrder[group].end());
        }
        
        return result;
    }
};
// class Solution {
// public:

//     void topo(vector<vector<int>> &graph,vector<int>& indegree, int ele,vector<int>& ans){
//         queue<int>q;
//         q.push(ele);
//         while(!q.empty()){
//             int ele=q.front();
//             q.pop();
//             ans.push_back(ele);
//             indegree[ele]=-1;
//             for(auto e:graph[ele]){
//                 indegree[e]--;
//                 if(indegree[e]==0){
//                     q.push(e);
//                 }
//             }
//         }
//     }
//     vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
//         unordered_map<int,int>table;
//         unordered_map<int,vector<int>>arr;
//         int cnt=m;
//         for(int i=0; i<n; i++){
//             if(group[i]==-1){
//                 table[i]=cnt;
//                 cnt++;
//             }
//             else{
//                 table[i]=group[i];
//             }
//         }

//         vector<int>indegree(n,0);
//         vector<vector<int>>graph(n);
//         for(int i=0; i<beforeItems.size(); i++){
//             int end=i;
//             for(auto ele:beforeItems[i]){
//                 int st=ele;
//                 graph[st].push_back(end);
//                 indegree[end]++;
//             }
//         }


//         vector<int>topans;
//         for(int i=0; i<indegree.size(); i++){
//             if(indegree[i]==0){
//                 topo(graph,indegree,i,topans);
//             }
//         }


//         int sz=cnt;
//         vector<vector<int>>adj(sz);
//         vector<int>indeg2(sz);
//         for(int i=0; i<n; i++){
//             int end=i;
//             for(auto it:beforeItems[i]){
//                 int st=it;
//                 if(table[st]!=table[end]){
//                     adj[table[st]].push_back(table[end]);
//                     indeg2[table[end]]++;
//                 }
//             }
//         }
//         vector<int>ans2;
//         for(int i=0; i<sz; i++){
//             if(indeg2[i]==0){
//                 topo(adj,indeg2,i,ans2);
//             }
//         }
//         for(auto ele:topans){
//             arr[table[ele]].push_back(ele);
//         }
//         vector<int>result;
//         for(auto it:ans2){
//             for(auto ele:arr[it])result.push_back(ele);
//         }
//         if(result.size()!=n)return {};
//         return result;
//     }
// };