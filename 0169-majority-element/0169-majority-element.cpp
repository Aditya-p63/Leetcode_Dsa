class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size(), count = 1, ele = nums[0];
        for(int i = 1; i < n; i++){
            if(count==0){
                ele = nums[i];
                count = 1;
            }
            else if(nums[i]==ele){
                count++;
            }
            else count--;
        }
        return ele;
    }
};