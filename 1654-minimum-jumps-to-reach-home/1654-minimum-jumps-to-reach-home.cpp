class Solution {
public:
    int minimumJumps(vector<int>& forbidden, int a, int b, int x) {
        unordered_map<int,int> mpp;
        for(auto it : forbidden){
            mpp[it]++;
        }

        queue<pair<int,pair<int,bool>>> q;
        q.push({0,{0,true}});

        set<pair<int,bool>> vis;
        vis.insert({0,true});

        while(!q.empty()){
            int steps = q.front().first;
            int curr = q.front().second.first;
            bool can = q.front().second.second;
            q.pop();

            if(curr == x){
                return steps;
            }

            int next = curr+a;
            int prev = curr-b;

            if(next <= 6000 && mpp.find(next)==mpp.end() && !vis.count({next,true})){
                q.push({steps+1,{next,true}});
                vis.insert({next,true});
            }

            if(prev >= 0 && mpp.find(prev)==mpp.end() && can && !vis.count({prev,false})){
                q.push({steps+1,{prev,false}});
                vis.insert({prev,false});
            }
        }

        return -1;
    }
};