class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int count = 0;
        int k = 0;
        for(int i = 0;i<nums.size();i++){
            if(nums[i]==0){
                count++;
            }
            else{
                nums[k]=nums[i];
                k++;            
            }
        }
        for(int j = 0;j<count;j++){
            nums[k]=0;
            k++;
        }
    }
};