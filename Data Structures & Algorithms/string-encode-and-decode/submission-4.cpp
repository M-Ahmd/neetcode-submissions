class Solution {
   public:
    string encode(vector<string>& strs) {
        string str = "";
        for (auto& it : strs) {
            str += to_string(it.size());
            str += '#';
            str += it;
        }
        return str;
    }

    vector<string> decode(string s) {
        if(s.size() == 0)return vector<string>{};
        int pos = 0;
        vector<string> ret;
        //loop
        while(pos < s.size()){
        string str = "";
        size_t index = s.find('#', pos);
        string substring = s.substr(pos, index - pos);
        int count = stoi(substring);
        int j = 0;
        for(j = index + 1; j < count + index + 1; j++){
            str += s[j];
        }
        pos = j;
        ret.push_back(std::move(str));
        //end of loop
        }
        return ret;
    }
};
