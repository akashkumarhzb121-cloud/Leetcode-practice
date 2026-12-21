class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;
        if (s.empty() || words.empty()) {
            return result;
        }

        int wordLen = static_cast<int>(words[0].size());
        int wordCount = static_cast<int>(words.size());
        int strLen = static_cast<int>(s.size());

        if (strLen < wordLen * wordCount) {
            return result;
        }

        unordered_map<string, int> targetFreq;
        for (const string& w : words) {
            ++targetFreq[w];
        }

        for (int offset = 0; offset < wordLen; ++offset) {
            unordered_map<string, int> windowFreq;
            int left = offset;
            int matched = 0;

            for (int right = offset; right + wordLen <= strLen; right += wordLen) {
                string chunk = s.substr(right, wordLen);

                if (targetFreq.count(chunk)) {
                    ++windowFreq[chunk];
                    ++matched;

                    while (windowFreq[chunk] > targetFreq[chunk]) {
                        string leftChunk = s.substr(left, wordLen);
                        --windowFreq[leftChunk];
                        --matched;
                        left += wordLen;
                    }

                    if (matched == wordCount) {
                        result.push_back(left);
                        string leftChunk = s.substr(left, wordLen);
                        --windowFreq[leftChunk];
                        --matched;
                        left += wordLen;
                    }
                } else {
                    windowFreq.clear();
                    matched = 0;
                    left = right + wordLen;
                }
            }
        }

        return result;
    }
};
