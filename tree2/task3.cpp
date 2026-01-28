#include<iostream>
using namespace std;

struct TreeNode
{
    char data;
    TreeNode *left, *right;
    int weight;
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
    int TotalRoute=0;
    void firstcreate() { createTree(root); }
    void putweight(int &n) { putw(root,n); }
    void getroute() { Route(root,1); }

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

    void putw(TreeNode* node,int &n) {
		if (!node) return;
		if (!node->left && !node->right) {cin >> node->weight; n--;}
		putw(node->left,n);
		putw(node->right,n);
	}

    void Route(TreeNode* node, int depth) {
        if (!node) return;

        if (!node->left && !node->right) {
            TotalRoute += (depth-1) * node->weight;
        }
        Route(node->left, depth + 1);
        Route(node->right, depth + 1);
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
        int m;
        cin>>m;
        n.putweight(m);
        n.getroute();
        cout<<n.TotalRoute<<endl;
    }
    return 0;
}