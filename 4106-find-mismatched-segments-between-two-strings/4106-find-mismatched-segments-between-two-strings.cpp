class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        vector<vector<string>>ans;
        for(int i=0;i<s1.size();i++){
            string s="";
            string w="";
            
            while(i<s1.size() && s1[i]!=s2[i]){
                s.push_back(s1[i]);
                w.push_back(s2[i]);
                i++;
                
            }
            if(s==""){
            
                continue;
            }
            else{
                ans.push_back({s,w});
            }
            s="";
            w="";
            i--;
            
        }
        return ans;
        
    }
};