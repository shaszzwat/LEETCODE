class Solution {
public:
    int dp[1001][2][2];
    int solve(int i, vector<int>& pre, bool flag1, bool flag2,
              int firstLen, int secondLen) {

        if (!flag1 && !flag2) {
            return 0;
        }

        if (i >= pre.size()) {
            return -1e9;
        }
        if(dp[i][flag1][flag2]!=-1){
            return dp[i][flag1][flag2];
        }

        int maxi = -1e9;

        // Skip current index
        maxi = solve(i + 1, pre, flag1, flag2, firstLen, secondLen);

        if (flag1 && i + firstLen <= pre.size()) {
            int sum = pre[i + firstLen - 1] - (i > 0 ? pre[i - 1] : 0);

            int curr = sum + solve(i + firstLen, pre, false, flag2,
                                   firstLen, secondLen);
            maxi = max(maxi, curr);
        }

        if (flag2 && i + secondLen <= pre.size()) {
            int sum = pre[i + secondLen - 1] - (i > 0 ? pre[i - 1] : 0);

            int curr = sum + solve(i + secondLen, pre, flag1, false,
                                   firstLen, secondLen);
            maxi = max(maxi, curr);
        }

        return dp[i][flag1][flag2]=maxi;
    }

    int maxSumTwoNoOverlap(vector<int>& nums, int firstLen, int secondLen) {
        vector<int> pre;
        pre.push_back(nums[0]);
        memset(dp,-1,sizeof(dp));

        for (int i = 1; i < nums.size(); i++) {
            pre.push_back(pre.back() + nums[i]);
        }

        return solve(0, pre, 1, 1, firstLen, secondLen);
    }
};