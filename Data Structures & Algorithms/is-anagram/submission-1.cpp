class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) {
            return false;
        }
        unordered_map <char,int> mp;
        for(auto c:s) {
            mp[c]++;
        }
        for(auto c:t) {
            auto it = mp.find(c);
            if(it==mp.end() || it->second==0) {
                return false;
            }
            mp[c]--;
        }
        return true;
    }
};
