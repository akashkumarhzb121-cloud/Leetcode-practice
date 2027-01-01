class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;
        groups.reserve(strs.size());

        for (string& s : strs) {
            string key = s;
            sort(key.begin(), key.end());
            groups[key].push_back(std::move(s));
        }

        vector<vector<string>> result;
        result.reserve(groups.size());
        for (auto& [key, group] : groups) {
            result.push_back(std::move(group));
        }

        return result;
    }
};
