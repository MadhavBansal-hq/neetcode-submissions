typedef struct hashmap{
    char letter;
    int count;
} smap,tmap;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length()==t.length()){
            unordered_map<char,int> smap;
            unordered_map<char,int> tmap;
            for(int i=0; i<s.length();i++){
                smap[s[i]]++;
                tmap[t[i]]++;
            }
            return smap==tmap;
        } else {
            return false;
        }
    }
};
