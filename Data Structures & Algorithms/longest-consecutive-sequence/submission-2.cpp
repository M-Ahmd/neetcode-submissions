class Solution {
public:
    int longestConsecutive(vector<int>& nums){
        if(nums.size() == 0)return 0;
        sort(nums.begin(), nums.end());
        int small = nums[0];
        int current_size = 1;
        int previous_size = 0;

        for(int i = 1; i < nums.size(); i++){
            if(small + 1 == nums[i]){
                current_size++;
                small = nums[i];
            }
            else if(nums[i] > small + 1){
                previous_size = max(current_size, previous_size);
                current_size = 1;
                small = nums[i];
            }
        }
        return max(previous_size, current_size);
    }
};
