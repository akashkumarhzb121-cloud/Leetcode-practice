class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> result;
        int n = words.size();
        int i = 0;

        while (i < n) {
            int j = i + 1;
            int lineChars = words[i].size();

            while (j < n && lineChars + 1 + (int)words[j].size() <= maxWidth) {
                lineChars += 1 + words[j].size();
                ++j;
            }

            int numWords = j - i;
            int totalSpaces = maxWidth - (lineChars - (numWords - 1));
            string line;

            if (j == n || numWords == 1) {
                for (int k = i; k < j; ++k) {
                    line += words[k];
                    if (k < j - 1) {
                        line += ' ';
                    }
                }
                line.append(maxWidth - line.size(), ' ');
            } else {
                int gaps = numWords - 1;
                int baseSpaces = totalSpaces / gaps;
                int extraSpaces = totalSpaces % gaps;

                for (int k = i; k < j; ++k) {
                    line += words[k];
                    if (k < j - 1) {
                        int spaces = baseSpaces + (k - i < extraSpaces ? 1 : 0);
                        line.append(spaces, ' ');
                    }
                }
            }

            result.push_back(line);
            i = j;
        }

        return result;
    }
};
