class Solution {
public:
    int dp[501][501];
    const int mod=1000000007;

    int solve(int curr,int steps,int len){
        if(steps==0){
            if(curr==0){
                return 1;
            }
            else{
                return 0;
            }
        }

        if(dp[curr][steps]!=-1){
            return dp[curr][steps];
        }
        int val=0;

        if(curr==len-1){
            val=(val+solve(curr,steps-1,len))%mod;
            val=(val+solve(curr-1,steps-1,len))%mod;
        }
        else if(curr==0){
            val=(val+solve(curr,steps-1,len))%mod;
            val=(val+solve(curr+1,steps-1,len))%mod;
        }

        else{
            val=(val+solve(curr,steps-1,len))%mod;
            val=(val+solve(curr-1,steps-1,len))%mod;
            val=(val+solve(curr+1,steps-1,len))%mod;
        }

        return dp[curr][steps]=val%mod;
    }

    int numWays(int steps, int arrLen) {
        if(arrLen==1){
            return 1;
        }
        memset(dp,-1,sizeof(dp));
        return solve(0,steps,arrLen);
    }
};