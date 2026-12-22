class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> mp;
        vector<int> ret;
        for(auto &num : nums)mp[num]++;
        priority_queue<pair<int, int>> q;
        for(auto &it : mp)q.push({it.second, it.first});
        while(k > 0 && !q.empty())
        {
            ret.push_back(q.top().second);
            q.pop();
            k--;
        }
        return ret;
    }
};
