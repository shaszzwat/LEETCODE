class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
       unordered_map<int,int>mpp;
       for(int i=0;i<nums.size();i++){
        mpp[nums[i]]=i;
       }
       for(int i=0;i<operations.size();i++){
        int curr=operations[i][0];
        int neww=operations[i][1];
        mpp[neww]=mpp[curr];
        mpp.erase(curr);
       }
       int n=nums.size();
       vector<int>ans(n,0);
       for(auto it:mpp){
        ans[it.second]=it.first;
       }
       return ans;


        
    }
};