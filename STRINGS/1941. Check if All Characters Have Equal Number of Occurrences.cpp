class Solution {
public:
    bool areOccurrencesEqual(string s) {


        map <char,int> mp;

        for(int i=0;i<s.size();i++)
        {
            mp[s[i]]++;
        }

         bool ans = true;

        set <char> st(s.begin(),s.end());

        string real(st.begin(),st.end());
        
        if(real.size()==1) return true;

        int comp = mp[real[0]];

        for(int i=1;i<real.size();i++)
        {
            

            if(mp[real[i]]!=comp)
            {
                ans=false;
                break;
            }
        }

        return ans;

        
    }
};
