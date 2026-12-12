class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long m1 = INT_MIN;
        long long m2 = INT_MIN;
        int s=0;
        for(int i=0; i<nums.size(); i++)
        {
            nums[i] = abs(nums[i]);
            if(m1 < nums[i])
            {
                m1 = nums[i];
                s = i;
            }

        }
        for(int i=0; i<nums.size(); i++)
        {
            if(m2 < nums[i] && i!=s)
            {
               m2 = nums[i];
            }
        }


        return (long long) ( 100000 * (long long)m1 * (long long)m2);
    }
};