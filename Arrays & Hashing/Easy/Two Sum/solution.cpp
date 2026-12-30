class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;
        int idx = 0;
        int req = 0;
        for(int x : nums){
            req = target - x;
            if(mp.find(req) != mp.end()){
                return {mp[req], idx};
            }
            mp[x]=idx;
            idx++;
        }
        return {};
    }
};