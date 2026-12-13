class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        string ans="";
        int n1=a.size();
        int n2=b.size();

        int cnt=(n2+n1-1)/n1;

        for(int i=0;i<cnt;i++){
            ans+=a;
        }

        if(ans.find(b)!=string::npos){
            return cnt;
        }

        ans+=a;
        if(ans.find(b)!=string::npos){
            return cnt+1;
        }

        ans+=a;
        if(ans.find(b)!=string::npos){
            return cnt+2;
        }

        return -1;
    }
};