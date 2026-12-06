class Solution {
public:
    vector<int> shortestToChar(string s, char c) {

        vector <int> occ;

        vector <int> fin;

        for(int i=0;i<s.size();i++)
        {
            if(s[i]==c)
            {
                occ.push_back(i);
            }
        }
        

        int l=0;
        int r=2;
        
        int f,ans;
        if(occ.size()>1)
            {
                ans = min(abs(l-occ[0]),abs(l-occ[1]));
            }
        
        while(l<s.size())
        {
           

            

            
            
           

            if(r>=occ.size()&&occ.size()>1)
            {
                
                
                l++;
            
                r=2;

               
                
                
                fin.push_back(ans);

                 if(occ.size()>1)
            {
                ans = min(abs(l-occ[0]),abs(l-occ[1]));
            }


            }
            else if(occ.size()==1)
            {
                
                    fin.push_back(abs(l-occ[0]));
                    l++;
                    



            }


                
            else
            {
                    ans = min(ans,abs(l-occ[r]));
                     r++;
            }
                
               

            
            

        }

        return fin;



        




        
    }
};
