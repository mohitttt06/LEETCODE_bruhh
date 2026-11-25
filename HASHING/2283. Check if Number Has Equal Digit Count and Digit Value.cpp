class Solution {
public:
    bool digitCount(string num) {

        bool ans;

        map <char,int> mp;

        int size = num.size();
        
        

        vector <char> v;
        
        for(int i=0;i<size;i++)
        {
            char c = i+'0';
            v.push_back(c);
        }

        for(int i=0;i<num.size();i++)
        {
            mp[num[i]]++;
        }

        for(int i=0;i<num.size();i++)
        {
            int real = num[i]-'0';
            if(mp[v[i]]==real)
            {
                ans=true;
            }
            else
            {
                ans=false;
                break;
            }
        }

        return ans;




        
    }
};
