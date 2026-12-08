class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> result(nums.size());
        int l=0;
        int r=nums.size()-1;
        int pos;
        for(pos=nums.size()-1;pos>=0;pos--){
            if(abs(nums[l])<abs(nums[r])){
                result[pos]=nums[r]*nums[r];
                r--;
            }else{
                result[pos]=nums[l]*nums[l];
                l++;
            }
        }
        return result;
    }
};