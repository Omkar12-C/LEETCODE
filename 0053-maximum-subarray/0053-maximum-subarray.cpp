class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int m = INT_MIN,cursum=0;

        for(int val : nums)
        {
            cursum+=val;
            m=max(cursum,m);

            if(cursum<0)
            {
                cursum=0;
            }
        }
   
        return m;
    }
        
    };
