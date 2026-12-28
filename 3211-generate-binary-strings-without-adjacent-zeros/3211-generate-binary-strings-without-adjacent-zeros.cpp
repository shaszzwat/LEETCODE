class Solution {
public:
    void solve(vector<string>&ans, string curr, int n){
        if(curr.size()==n){
            ans.push_back(curr);
            return;
        }

        solve(ans,curr+'1',n);

        if(curr.empty() || curr.back()=='1'){
            solve(ans,curr+'0',n);
        }
    }

    vector<string> validStrings(int n) {
        vector<string>ans;
        solve(ans,"",n);
        return ans;
    }
};