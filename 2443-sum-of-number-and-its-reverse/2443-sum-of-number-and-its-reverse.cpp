class Solution {
public:
    int reversen(int num){
        int curr=0;
        while(num>0){
            curr=curr*10+num%10;
            num=num/10;
        }
        return curr;
    }
    bool sumOfNumberAndReverse(int num) {
        if(num==0){
            return true;
        }
        for(int i=1;i<=num;i++){
            if(num-i ==reversen(i)){
                return true;
            }
        }
        return false;
        
    }
};