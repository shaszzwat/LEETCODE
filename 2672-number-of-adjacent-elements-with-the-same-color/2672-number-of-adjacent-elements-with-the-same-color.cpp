class Solution {
public:
    vector<int> colorTheArray(int n, vector<vector<int>>& queries) {
        vector<int>nums(n,0);
        vector<int>ans;

        int count=0;

        for(auto &vec:queries){
            int idx=vec[0];
            int color=vec[1];

            
            if(nums[idx]!=0){
                if(idx>0 && nums[idx]==nums[idx-1]) count--;
                if(idx+1<n && nums[idx]==nums[idx+1]) count--;
            }

            nums[idx]=color; 
          
            if(idx>0 && nums[idx]==nums[idx-1]) count++;
            if(idx+1<n && nums[idx]==nums[idx+1]) count++;

            ans.push_back(count);
        }
        return ans;
    }
};