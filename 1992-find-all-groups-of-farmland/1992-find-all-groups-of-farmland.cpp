
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>ans;
        vector<vector<int>>visited(n,vector<int>(m,-1));
        queue<pair<int,int>>q;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                vector<int>curr;
                int k=0;
                int l=0;

                if(land[i][j]==1 && visited[i][j]==-1){
                    curr.push_back(i);
                    curr.push_back(j);

                    q.push({i,j});
                    visited[i][j]=1;

                    while(!q.empty()){
                        int curx=q.front().first;
                        int cury=q.front().second;
                        visited[curx][cury]=1;
                        q.pop();

                        k=max(k,curx);
                        l=max(l,cury);

                        if(curx+1<n && land[curx+1][cury]==1 && visited[curx+1][cury]==-1){
                            q.push({curx+1,cury});
                            visited[curx+1][cury]=1;
                        }

                        if(cury+1<m && land[curx][cury+1]==1 && visited[curx][cury+1]==-1){
                            q.push({curx,cury+1});
                            visited[curx][cury+1]=1;
                        }
                    }

                    curr.push_back(k);
                    curr.push_back(l);
                    ans.push_back(curr);
                }
            }
        }

        return ans;
    }
};
