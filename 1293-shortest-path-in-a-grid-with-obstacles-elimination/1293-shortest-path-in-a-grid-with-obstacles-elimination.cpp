class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();

        int dir[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

        queue<vector<int>> q;
        vector<vector<int>> visited(n, vector<int>(m, -1));

        q.push({0, 0, k, 0});
        visited[0][0] = k;

        while(!q.empty()) {
            auto it = q.front();
            q.pop();

            int x = it[0];
            int y = it[1];
            int rem = it[2];
            int steps = it[3];

            if(x == n-1 && y == m-1) return steps;

            for(int i = 0; i < 4; i++) {
                int nx = x + dir[i][0];
                int ny = y + dir[i][1];

                if(nx >= 0 && nx < n && ny >= 0 && ny < m) {

                    int newrem = rem - grid[nx][ny];

                    if(newrem >= 0 && newrem > visited[nx][ny]) {
                        visited[nx][ny] = newrem;
                        q.push({nx, ny, newrem, steps+1});
                    }
                }
            }
        }

        return -1;
    }
};