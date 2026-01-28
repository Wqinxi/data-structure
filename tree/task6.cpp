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
    void Leaves() { leaves(root); }
    void Fparent() { fparent(root); }
    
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

    void leaves(TreeNode *node)
    {
        if(!node) return;
        if(!node->left && !node->right) cout<<node->data<<" ";
        leaves(node->left);
        leaves(node->right);
    }

    void fparent(TreeNode* node) 
    {
        if(!node) return;
		fparent(node->left);
        if (node->left && !node->left->left && !node->left->right)
			cout << node->data << " ";
		fparent(node->right);
		if (node->right && !node->right->left && !node->right->right)
			cout << node->data << " ";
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
        n.Leaves();
        cout<<endl;
        n.Fparent();
        cout<<endl;
    }
    return 0;
}