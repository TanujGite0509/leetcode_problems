class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
          for(int i=digits.size()-1;i>=0;i--){
            if(digits[i] +1 !=10){     //if non-zero add directly
                digits[i]+=1;
                return digits;
            }
            digits[i]=0; 
            if(i==0){                 //if 0 and at 0 th index insert the carry bit 1 as new  0th index.
                digits.insert(digits.begin(),1);
                return digits;
            }
          }
          return digits;
    }
};