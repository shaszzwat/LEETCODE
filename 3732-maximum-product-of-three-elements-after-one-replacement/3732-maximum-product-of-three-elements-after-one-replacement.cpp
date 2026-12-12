class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[](int a,int b){
            return abs(a)<abs(b);
        });
        int n=nums.size()-1;
       return abs(1LL*nums[n]*nums[n-1]*100000);
    }
};