#include<iostream>
#include<queue>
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

    void Levelorder()
    {
        queue<TreeNode*> q;
        if(root) q.push(root);
        while(!q.empty())
        {
            TreeNode *currnode=q.front();
            cout<<currnode->data;
            if(currnode->left) q.push(currnode->left);
            if(currnode->right) q.push(currnode->right);
            q.pop();
        }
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
        n.Levelorder();
        cout<<endl;
    }
    return 0;
}