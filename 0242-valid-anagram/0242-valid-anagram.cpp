class Solution {
public:
    bool isAnagram(string s, string t) {
        int l1=s.length();
        int l2=t.length();
        if(l1 != l2){
            return false;
        }
        unordered_map<char,int> mp;
        for(char ch:s){
            mp[ch]++;
        }
        for(char i:t){
            if(mp.find(i) == mp.end() || mp[i]==0){
              return false;
            }
            mp[i]--;
        }
        return true;
    }
};