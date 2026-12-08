#include<bits/stdc++.h>
using namespace std;

class Node{
    public:

    int data;
     Node*left;
     Node*right;

    Node(int val)
    {
        data=val;
        left=NULL;
        right=NULL;
    }
};

 void postorder(Node*root,vector<int>&ans)
{
    
    if(root==NULL)
    {
        return;
    }

    ans.push_back(root->data);
    

    postorder(root->right,ans);
    postorder(root->left,ans);
   
    
    
}


int main()
{
    vector <int> ans;
    Node*root = new Node(1);
    root->left= new Node(2);
    root->right= new Node(3);

    
    

    postorder(root,ans);


    reverse(ans.begin(),ans.end());


    for(int i=0;i<ans.size();i++)
        {
            cout << ans[i] << " ";
        }
}
