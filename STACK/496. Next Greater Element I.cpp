class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        stack <int> st;
        map <int,int> mp;

        for(int i=nums2.size()-1;i>=0;i--)
        {
            int current = nums2[i];
            while(!st.empty()&&st.top()<=current)
            {
                st.pop();
            }

            if(st.empty())
            {
                mp[current]=-1;
            }
            else
            {
                mp[current] = st.top();
            }

            st.push(current);
        }

        int n = nums1.size();

        vector <int> result(n);

        for(int i=0;i<nums1.size();i++)
        {
            result[i]=mp[nums1[i]];
        }
        return result;
        
    }
};
