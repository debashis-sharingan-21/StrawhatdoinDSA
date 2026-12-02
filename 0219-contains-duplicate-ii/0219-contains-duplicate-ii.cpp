class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> window;

        int left = 0;

        for(int right = 0; right < nums.size(); right++) {

            // Check whether the current element already exists
            if(window.find(nums[right]) != window.end()) {
                return true;
            }

            // Add current element
            window.insert(nums[right]);

            // Maintain at most k elements in the window
            if(window.size() > k) {
                window.erase(nums[left]);
                left++;
            }
        }

        return false;
    }
};