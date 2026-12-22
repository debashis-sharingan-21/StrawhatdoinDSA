class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int t = n;
        for(int i=0;i<nums.size();i++){
            t = t^i^nums[i];
        }
        return t;
    }
};