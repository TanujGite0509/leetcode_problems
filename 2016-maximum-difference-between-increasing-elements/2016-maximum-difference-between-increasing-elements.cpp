class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int maxi=-1;
        int i=nums[0];
        for(int j=1;j<nums.size();j++){
            if(nums[j]>i){
            int diff=nums[j]-i;
            maxi=max(diff,maxi);
            }
            i=min(i,nums[j]);
        }
        return maxi;
    }
};