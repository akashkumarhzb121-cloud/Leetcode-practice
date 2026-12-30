class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        unordered_map<char,char> mapST;
        unordered_map<char,char>mapTS;

        for(int i=0;i<s.size();i++){
            if(mapST.find(s[i])==mapST.end() && mapTS.find(t[i])==mapTS.end()){
                mapST[s[i]]=t[i];
                mapTS[t[i]]=s[i];
            }
            if(mapST[s[i]]==t[i] && mapTS[t[i]]==s[i]){
                continue;
            }
            else{
                return false;
            }
        }
        return true;
    }
};