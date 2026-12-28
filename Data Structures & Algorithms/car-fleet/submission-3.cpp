class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> pos_spd(position.size());
        for(int i = 0; i < position.size(); i++){
            pos_spd[i] = {position[i], speed[i]};
        }
        sort(pos_spd.begin(), pos_spd.end(), greater<pair<int, int>>());
        int count = 0;
        double maxTime = 0;
        for(const auto &[pos, spd] : pos_spd){
            double time = static_cast<double>(target - pos) / spd;
            if(time > maxTime){
                maxTime = time;
                count++;
            }
        }
        return count;
    }
};
