class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int sum=0;
        vector <int> v;


        for(int i=1;i<=nums.size();i++)
        {
            if(nums.size()%i==0)
            {
                v.push_back(nums[i-1]*nums[i-1]);
            }
        }
        for(int i=0;i<v.size();i++)
        {
            sum=sum+v[i];
        }

        return sum;
        
    }
};
