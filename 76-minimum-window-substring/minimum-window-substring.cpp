class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size(), n = t.size();
        unordered_map<char, int> mp;
        for(char ch : t) mp[ch]++;
        int i = 0, j = 0;
        int idx = -1, min_len = m + 1;
        int cnt = 0;
        while(j < m) {
            if(mp[s[j]] > 0) {
                cnt++;
            }

            mp[s[j]]--;

            while(i <= j && cnt == n) {
                if(j - i + 1 < min_len) {
                    idx = i;
                    min_len = j - i + 1;
                }

                mp[s[i]]++;
                if(mp[s[i]] > 0) cnt--;
                i++;
            }
            
            j++;
        }

        if(idx == -1) return "";
        return s.substr(idx, min_len);
    }
};