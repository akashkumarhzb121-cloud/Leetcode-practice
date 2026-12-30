class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int mapS[256] = {0};
        int mapT[256] = {0};

        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            unsigned char c1 = static_cast<unsigned char>(s[i]);
            unsigned char c2 = static_cast<unsigned char>(t[i]);

            if (mapS[c1] != mapT[c2]) {
                return false;
            }

            mapS[c1] = i + 1;
            mapT[c2] = i + 1;
        }

        return true;
    }
};
