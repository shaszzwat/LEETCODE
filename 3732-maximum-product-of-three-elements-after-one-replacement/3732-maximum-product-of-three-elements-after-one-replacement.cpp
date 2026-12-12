class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[](int a,int b){
            return abs(a)<abs(b);
        });
        int cnt=0;
        int n=nums.size()-1;
        if(nums[n]==0){
            return 0;
        }
        if(nums[n]<0){
            cnt++;

        }
        if(nums[n-1]<0){
            cnt++;
        }

        if(cnt==1){
            return 1LL*nums[n]*nums[n-1]*-100000;
        }
        else{
            return 1LL*nums[n]*nums[n-1]*100000;
        }
        return 0LL;
    }
};