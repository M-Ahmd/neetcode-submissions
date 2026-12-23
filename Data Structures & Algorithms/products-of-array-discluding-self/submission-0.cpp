class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // vector<int> prefix(nums.size());
        // vector<int> suffix(nums.size());
        vector<int> ret(nums.size(), 1);
        //prefix[0] = 1;
        int prefix_0 = 1;
        //suffix[nums.size() - 1] = 1;
        int suffix_size = 1;

        for(int i = 1, j = nums.size() - 2; i < nums.size() && j >= 0; i++, j--){
            // prefix[i] = prefix[i - 1] * nums[i - 1];
            prefix_0 *= nums[i - 1];
            ret[i] *= prefix_0;
            // suffix[j] = suffix[j + 1] * nums[j + 1];
            suffix_size *= nums[j + 1];
            ret[j] *= suffix_size;
        }
        //vector<int> ret;
        // for(int i = 0; i < nums.size(); i++){
        //     ret.push_back(prefix[i] * suffix[i]);
        // }
        return ret;
    }
};
