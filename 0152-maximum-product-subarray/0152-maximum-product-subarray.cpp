class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi=INT_MIN;
        int maxpro=1,minpro=1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<0){
                swap(minpro,maxpro);
            }
            maxpro=max(nums[i],maxpro*nums[i]);
            minpro=min(nums[i],minpro*nums[i]);
            maxi=max(maxi,maxpro);
        }
        return maxi;
    }
};