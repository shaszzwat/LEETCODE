class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,vector<char>> mpp;

        for(int i=0;i<mappings.size();i++){
            mpp[mappings[i][0]].push_back(mappings[i][1]);
        }

        for(int i=0;i<=s.size()-sub.size();i++){
            int l=0;

            while(l<sub.size()){
                if(s[i+l]==sub[l]){
                    l++;
                    continue;
                }

                bool flag=false;

                if(mpp.find(sub[l]) != mpp.end()){
                    for(auto it:mpp[sub[l]]){
                        if(it==s[i+l]){
                            flag=true;
                            break;
                        }
                    }
                }

                if(flag){
                    l++;
                }
                else{
                    break;
                }
            }

            if(l==sub.size()){
                return true;
            }
        }

        return false;
    }
};