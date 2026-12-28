class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>light(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]!=0){
                int left=max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);
                light[left]+=1;
                light[right+1]+=-1;
               
            }
        }
        for(int i=1;i<=n;i++){
            light[i]=light[i-1]+light[i];
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(light[i]==0){

                int nota=1;
                int j=i+1;

                while(j<n && light[j]==0){
                    nota++;
                    j++;
                }

                count+=(nota+2)/3;
                i=j-1;          
            }
        }
        return count;
        
        
    }
};