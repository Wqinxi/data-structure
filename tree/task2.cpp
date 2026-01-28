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
    void Preorder() { preorder_tra(root); }
    void Inorder() { inorder_tra(root); }
    void Postorder() { postorder_tra(root); }

    void createTree(TreeNode *&node) 
    {
        char ch;
        cin >> ch;
        node=nullptr;
        if(ch!='#'){
            node=new TreeNode(ch);
            createTree(node->left);
            createTree(node->right);
        }
    }

    void preorder_tra(TreeNode *node)
    {
        if (!node) return;
        cout<<node->data;
        preorder_tra(node->left);
        preorder_tra(node->right);
    }

    void inorder_tra(TreeNode *node)
    {
        if (!node) return;
        inorder_tra(node->left);
        cout << node->data;
        inorder_tra(node->right);
    }

    void postorder_tra(TreeNode *node)
    {
        if (!node) return;
        postorder_tra(node->left);
        postorder_tra(node->right);
        cout << node->data;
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
        n.Preorder();
        cout<<endl;
        n.Inorder();
        cout<<endl;
        n.Postorder();
        cout<<endl;
    }
    return 0;
}