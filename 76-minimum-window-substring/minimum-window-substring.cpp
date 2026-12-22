class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.size() < t.size()) {
            return "";
        }

        vector<int> need(128, 0);
        int required = 0;
        for (char c : t) {
            unsigned char uc = static_cast<unsigned char>(c);
            if (need[uc] == 0) {
                ++required;
            }
            ++need[uc];
        }

        vector<int> window(128, 0);
        int formed = 0;
        int left = 0;
        int bestLen = INT_MAX;
        int bestStart = 0;

        for (int right = 0; right < static_cast<int>(s.size()); ++right) {
            unsigned char rc = static_cast<unsigned char>(s[right]);
            ++window[rc];

            if (need[rc] > 0 && window[rc] == need[rc]) {
                ++formed;
            }

            while (left <= right && formed == required) {
                int currLen = right - left + 1;
                if (currLen < bestLen) {
                    bestLen = currLen;
                    bestStart = left;
                }

                unsigned char lc = static_cast<unsigned char>(s[left]);
                --window[lc];
                if (need[lc] > 0 && window[lc] < need[lc]) {
                    --formed;
                }
                ++left;
            }
        }

        return bestLen == INT_MAX ? "" : s.substr(bestStart, bestLen);
    }
};
