class Solution {
public:
    vector<int> limitOccurrences(vector<int>& nums, int k) {
        vector<int> res;
        res.reserve(100);
        unordered_map<int, int> h;
        for(int& n : nums)
        {
            h[n]++;
        }

        for(int i=0; i<nums.size(); i++)
        {
            int n= nums[i];
            i += h[n]-1;
            h[n] = min(h[n], k);
            while(h[n])
            {
                res.push_back(n);
                h[n]--;
            }
        }
        return res;
    }
};