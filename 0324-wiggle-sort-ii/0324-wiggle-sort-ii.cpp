class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        vector<int>temp=nums;
        int n=nums.size();
        sort(temp.begin(),temp.end());

        int curr=(n+1)/2-1;

        for(int i=0;i<n;i+=2){
            nums[i]=temp[curr];
            curr--;
        }

        curr=n-1;
        for(int i=1;i<n;i+=2){
            nums[i]=temp[curr];
            curr--;
        }
    }
};