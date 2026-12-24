class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0)return 0;
        unordered_set<int> st;
        for(const auto &i : nums)
            st.insert(i);
        int largest = 1;
        for(auto &i : st){
            int count = 0;
            int element = i;
            if(st.find(element - 1) == st.end()){
                while(st.find(element) != st.end())
                {
                    count++;
                    element = element + 1;
                }
            }
            largest = max(count, largest);
        }
        return largest;
    }
};
