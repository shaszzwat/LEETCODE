class Solution {
public:
    bool check(string curr){
        for(int i=1;i<curr.size();i++){
            if(curr[i]=='0' && curr[i-1]=='0'){
                return false;
            }
        }
        return true;
    }

    void solve(unordered_set<string>&s,string curr,int n){
        if(curr.size()==n){
            if(check(curr)){
                s.insert(curr);
            }
            return;
        }

        solve(s,curr+'1',n);
        solve(s,curr+'0',n);
    }

    vector<string> validStrings(int n) {
        unordered_set<string>s;
        solve(s,"",n);

        vector<string>ans(s.begin(),s.end());
        return ans;
    }
};