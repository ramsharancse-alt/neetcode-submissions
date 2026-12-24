class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map <int,int> ump;
        for(auto n:nums) {
            if(ump[n]==1) {
                return true;
            }
            ump[n] = 1;
        }
        return false;
    }
};