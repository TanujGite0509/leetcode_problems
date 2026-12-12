class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector<int> answer;
        int right=accumulate(nums.begin(),nums.end(),0);
        int left=0;
        for(int i=0;i<nums.size();i++){
            right-=nums[i];
            int diff=abs(left-right);
            left+=nums[i];
            answer.insert(answer.begin()+i,diff);
        }
        return answer;
    }
};