class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& arr) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }
        for(auto x : arr){
            int val1 = x[0];
            int rval1 = x[1];
            int idx = mp[val1];
            nums[idx] = rval1;
            mp.erase(val1);
            mp[rval1] = idx;
        }
        return nums;
    }
};