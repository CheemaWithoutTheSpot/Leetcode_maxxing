class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int size= nums.size();
        int c=0;
        bool cond =1;
        while(cond)
        {
            bool wow= 0;
            for(int i=0; i<size; i++)
            {
                if(nums[i] != 0 ) wow =1;
            }
            if(!wow)
            {
                cond = 0; 
                break;
            }
            int m = INT_MAX;
            for(int i=0; i<size; i++)
            {
                if(nums[i] == 0) continue;
                m = min(m, nums[i]);
            }
            for(int i=0; i<size; i++)
            {
                if(nums[i] == 0) continue;
                nums[i] = nums[i] - m;
            
            }
            c++;
        }
        return c;
    }
};