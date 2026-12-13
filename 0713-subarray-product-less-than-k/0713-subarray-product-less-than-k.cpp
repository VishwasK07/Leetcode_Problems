class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k<=1){
            return 0;
        }
        int n = nums.size();
        int cnt = 0;
        int left = 0;
        long long product = 1;
        for (int right = 0; right < n; right++) {
            product *= nums[right];

            while (product >= k) {
                product = product / nums[left];
                left++;
            }
            cnt += right - left + 1;
        }
        return cnt;
    }
};