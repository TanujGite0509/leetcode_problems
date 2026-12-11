class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        map<int,int> mp;
        int prefixsum=0;
        int cnt=0;
        mp[prefixsum]++;
        for(int i=0;i<nums.size();i++){
            prefixsum+=nums[i];
            int rem=prefixsum-k;
            cnt+=mp[rem];
            mp[prefixsum]++;
        }
        return cnt;
    }
};