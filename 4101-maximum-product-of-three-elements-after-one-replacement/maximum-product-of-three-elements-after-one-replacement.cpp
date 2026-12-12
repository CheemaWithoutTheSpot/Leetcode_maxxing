class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0; i<nums.size(); i++)
        {
            nums[i] = abs(nums[i]);
        }
        sort(nums.begin(), nums.end(), greater<>());
        return (long long) (100000 * (long long)nums[0] * (long long)nums[1]);
    }
};