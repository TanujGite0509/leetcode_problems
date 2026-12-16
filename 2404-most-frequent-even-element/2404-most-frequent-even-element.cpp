class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0){
            mp[nums[i]]++;
            }
        }
        int maxfreq=0;
        int max=-1;
        for(auto it:mp){
            if(it.second>maxfreq){
                maxfreq=it.second;
                max=it.first;
            }else if(it.first<max && it.second==maxfreq){
                max=it.first;
            }
        }
        return max;
    }
};