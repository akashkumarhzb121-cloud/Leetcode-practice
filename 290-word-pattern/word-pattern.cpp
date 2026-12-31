class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char, int> charToIdx;
        unordered_map<string, int> wordToIdx;
        
        istringstream iss(s);
        string word;
        int i = 0;
        int n = static_cast<int>(pattern.size());

        while (iss >> word) {
            if (i == n || charToIdx[pattern[i]] != wordToIdx[word]) {
                return false;
            }
            charToIdx[pattern[i]] = i + 1;
            wordToIdx[word] = i + 1;
            ++i;
        }

        return i == n;
    }
};
