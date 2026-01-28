#include<iostream>
using namespace std;

struct TreeNode
{
    char data;
    TreeNode *left, *right;
    TreeNode(char c)
    {
        data = c; 
        left = nullptr;
        right = nullptr;
    }
};

class Tree
{
    TreeNode *root;

public:
    void firstcreate() { createTree(root); }
    void Getleaves() { 
        int res=getleaves(root); 
        cout<<res;
    }

    void createTree(TreeNode *&node) 
    {
        char ch;
        cin >> ch;
        node=nullptr;
        if(ch!='0'){
            node=new TreeNode(ch);
            createTree(node->left);
            createTree(node->right);
        }
    }

    int getleaves(TreeNode *node)
    {
        int total=0;
        if(node->left) total+=getleaves(node->left);
        if(node->right) total+=getleaves(node->right);
        if(!node->left && !node->right) total+=1;
        return total;
    }
};

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        Tree n;
        n.firstcreate();
        n.Getleaves();
        cout<<endl;
    }
    return 0;
}