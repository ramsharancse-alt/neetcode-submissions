class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        for(int i=0;i<n;i++) {
            int num = target - numbers[i];
            int low = 0;
            int high = n - 1;
            while(low<=high) {
                int mid = low + (high - low) / 2;
                if(numbers[mid]==num) {
                    if(mid!=i) {
                        return {min(mid,i) + 1,max(mid,i) + 1};
                    } else {
                        low = mid + 1;
                    }
                } else if(numbers[mid]<num) {
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }
        return {-1,-1};
    }
};
