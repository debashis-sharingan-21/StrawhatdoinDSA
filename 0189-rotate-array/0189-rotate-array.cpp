class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;

        vector<int> temp;

        for(int i = 0; i < n; i++) {
            if(i < n-k) {
                temp.push_back(nums[i]);
            }
            else {
                nums[i-(n-k)] = nums[i];
            }
        }

        for(int j = 0; j < temp.size(); j++) {
            nums[k+j] = temp[j];
        }
    }
};