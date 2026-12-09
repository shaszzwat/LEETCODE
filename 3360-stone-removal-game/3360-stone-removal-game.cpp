class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10){
            return false;

        }
        n=n-10;
        int num=9;
        bool curr=1;
        while(n>=0){
            if(n-num<0){
                if(curr==1){
                    return true;
                }
                else{
                    return false;
                }

            }
            n=n-num;
            num--;
            curr=!curr;
            

        }
        return true;
    }
};