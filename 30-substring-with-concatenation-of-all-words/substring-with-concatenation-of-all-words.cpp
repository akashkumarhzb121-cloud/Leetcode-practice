#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> res;
        if (words.empty() || s.empty()) return res;
        int wordLen = words[0].size();
        int wordCount = words.size();
        int totalLen = wordLen * wordCount;
        if (s.size() < totalLen) return res;
        unordered_map<string, int> target;
        for (auto& w : words) target[w]++;
        for (int i = 0; i < wordLen; ++i) {
            int left = i, count = 0;
            unordered_map<string, int> cur;
            for (int j = i; j + wordLen <= (int)s.size(); j += wordLen) {
                string sub = s.substr(j, wordLen);
                if (target.count(sub)) {
                    cur[sub]++; count++;
                    while (cur[sub] > target[sub]) {
                        string leftWord = s.substr(left, wordLen);
                        cur[leftWord]--;
                        left += wordLen;
                        count--;
                    }
                    if (count == wordCount) {
                        res.push_back(left);
                        string leftWord = s.substr(left, wordLen);
                        cur[leftWord]--;
                        left += wordLen;
                        count--;
                    }
                } else {
                    cur.clear();
                    count = 0;
                    left = j + wordLen;
                }
            }
        }
        return res;
    }
};