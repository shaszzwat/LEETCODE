class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        vector<int>ans;
        int curr=arr.size();
        while(true){
            if(is_sorted(arr.begin(),arr.end())){
                return ans;
            }

            for(int i=0;i<arr.size();i++){
                if(arr[i]==curr){
                    reverse(arr.begin(),arr.begin()+i+1);
                    ans.push_back(i+1);
                    reverse(arr.begin(),arr.begin()+curr);
                    ans.push_back(curr);
                    break;
                }
            }
            curr--;
        }
        return ans;
    }
};