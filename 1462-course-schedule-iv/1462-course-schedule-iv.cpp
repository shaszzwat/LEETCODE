class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        unordered_map<int,vector<int>>adj;
        vector<bool>ans;
        for(int i=0;i<prerequisites.size();i++){
            adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
        }
        for(int i=0;i<queries.size();i++){
            vector<int>visited(numCourses,-1);
            bool flag=false;
            
            queue<int>q;
            q.push(queries[i][0]);
            visited[queries[i][0]]=1;
            while(!q.empty()){
                int node=q.front();
                
                q.pop();
                for(auto it:adj[node]){
                    if(it==queries[i][1]){
                        flag=true;
                    }
                    if(visited[it]==-1){
                        q.push(it);
                        visited[it]=1;
                    }
                }

            }
            if(flag){
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }

        }
        return ans;
        
    }
};