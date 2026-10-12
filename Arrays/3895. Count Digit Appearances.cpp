class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {


        int ans=0;



        for(int i=0;i<nums.size();i++)
        {
            int og=nums[i];
            while(og!=0)
            {
                int a=og%10;
                og=og/10;
                if(a==digit) ans++;
            }
        }

        return ans;
        
    }
};
