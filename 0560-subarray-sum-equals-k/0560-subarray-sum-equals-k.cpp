class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size(), ans = INT_MIN , count = 0;
        for(int i = 0; i < n; i++){
            int sum = 0;
            for(int j = i; j < n; j++){
                sum+=nums[j];
                if(sum==k){
                    count++;
                }
            }
            ans = max(ans , count);
            sum = 0;
        }
        return ans;
    }
};