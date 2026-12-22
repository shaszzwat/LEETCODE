class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>hash(26,0);
        int cnt=0;
        for(int i=0;i<s.size();i++){
            if(hash[s[i]-'a']==0){
                cnt++;
            }
            hash[s[i]-'a']++;
        }
        sort(hash.begin(),hash.end());
        int ans=0;
        for(int i=0;i<26;i++){
            if(hash[i]==0){
                continue;
            }
            else{
                if(26-i > k){
                    ans+=hash[i];
                }

            }
        }
        return ans;
        
    }
};