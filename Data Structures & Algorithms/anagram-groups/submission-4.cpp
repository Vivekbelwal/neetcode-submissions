class Solution {
   public:
    string f(vector<int> v){
        string ans = "";
        for(auto i :v){
            ans += '-'+to_string(i);
        }
        return ans;
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map{};
        vector<int> count (26,0);

        for (int i{}; i < strs.size(); i++) {
            vector<int> temp = count;

            for (int j{}; j < strs[i].size(); j++) {
                temp[strs[i][j] - 'a'] += 1;
            }
            string s = f(temp);
            if (map.find(s) == map.end()) {
                map[s] = vector<string>{strs[i]};
            } else {
                map[s].push_back(strs[i]);
            }
        }
        vector<vector<string>> ans {};
        for (auto it = map.begin(); it != map.end();) {
            ans.push_back(it->second);
            it++;

        }
        return ans;
    }
};
