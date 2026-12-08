class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int size = nums.size();
        int m= INT_MAX;
        int mini = 0;
        vector<long> pref(size);
        pref[0] = nums[0];
        for(int i=1; i<size; i++)
        {
            pref[i] = nums[i] + pref[i-1];
        }
        for(int i=0; i<size; i++)
        {
            int frontavg = pref[i] / (i+1);
            int backavg = (pref[size-1] - pref[i])/(((size - i)-1)? (size - i)-1 : 1) ;
            int s = abs(frontavg - backavg);
            if(s<m)
            {
                m = min(s, m);
                mini = i;
            }
        }
        return mini;
    }
};