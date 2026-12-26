class Solution {
public:
    int findMin(vector<int> &nums) {
        int low = 0;
        int high = nums.size() - 1;
        int min_ele = INT_MAX;
        while(low<=high) {
            int mid = low + (high - low) / 2;
            if(nums[low]<=nums[mid]) {
                // left sorted
                min_ele = min(min_ele,nums[low]);
                low = mid + 1;
            } else {
                //right sorted
                min_ele = min(min_ele,nums[mid]);
                high = mid - 1;
            }
        }
        return min_ele;
    }
};
