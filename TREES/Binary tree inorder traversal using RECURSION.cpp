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

 void inorder(Node*root,vector<int>&ans)
{
    
    if(root==NULL)
    {
        return;
    }

    int a = root->data;
    inorder(root->left,ans);
    ans.push_back(a);
    inorder(root->right,ans);
    

    
    
   
    
    
}


int main()
{
    vector <int> ans;
    Node*root = new Node(1);
    root->left= new Node(2);
    root->right= new Node(3);

    
    

    inorder(root,ans);


    


    for(int i=0;i<ans.size();i++)
        {
            cout << ans[i] << " ";
        }
}
