class Solution {
public:
    int firstMatchingIndex(string s) {



        int l=0;
        int r=s.size()-1;

        int ans=102;


        while(l<r)
        {
            if(l==r) break;
            if(s[l]==s[r])
            {
                ans=l;
                break;
            }
            l++;
            r--;

        }
        if(s.size()==1)
        {
            return 0;
        }
        if(ans==102)
        {
            if(s.size()%2==0)
            {
                return -1;
            }
            else
            {
                int k = s.size()/2;
                return k;
            }
        }
        else
        {
            return ans;
        }
    }
};
