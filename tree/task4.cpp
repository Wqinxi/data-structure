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
    void Hight(){
        int res=gethight(root);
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

    int gethight(TreeNode *node)
    {
        int h1,h2;
        if(node)
        {
            h1=gethight(node->left);
            h2=gethight(node->right);
            return h1>h2?h1+1:h2+1;
        }
        else return 0;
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
        n.Hight();
        cout<<endl;
    }
    return 0;
}