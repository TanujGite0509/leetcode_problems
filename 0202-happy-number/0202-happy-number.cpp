class Solution {
public:
    bool isHappy(int n) {
        if(n==1 || n==7){
          return true;
        }
        if(n < 10){
            return false;
        }
        else{
            int total=0;
            while(n>0){
                int last= n%10;
                n= n/10;
                total+= (last)*(last);
            }
            return isHappy(total);
        }      
    }
};