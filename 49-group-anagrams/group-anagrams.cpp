class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;

        unordered_map<string, vector<string>> mp;

        for(int i = 0; i < strs.size(); i++){

            string curr = strs[i];
            string tempCurr = strs[i];

            sort(curr.begin(), curr.end());

            mp[curr].push_back(tempCurr);
        }

        for(auto p : mp){
            ans.push_back(p.second);
        }
        return ans;
    }
};