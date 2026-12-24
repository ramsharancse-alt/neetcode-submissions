class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set <int> ump;
        for(auto n:nums) {
            if(ump.count(n)) {
                return true;
            }
            ump.insert(n);
        }
        return false;
    }
};