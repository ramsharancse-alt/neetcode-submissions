class Solution {
public:
    bool isPalindrome(string s) {
        string temp = "";
        for(auto &c:s) {
            if(isalnum(c)) {
                temp += tolower(static_cast<unsigned char>(c));
            }
        }
        s = temp;
        int left = 0;
        int right = s.size() - 1;
        if(left==right || temp.empty()) {
            return true;
        }
        while(left<=right) {
            while(!isalnum(s[left])) {
                left++;
            }
            while(!isalnum(s[right])) {
                right--;
            }
            if(s[left]!=s[right]) {
                return false;
            } else {
                left++;
                right--;
            }
        }
        return true;
    }
};
