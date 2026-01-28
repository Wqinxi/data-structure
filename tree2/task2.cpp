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
    bool flag=false;
    void firstcreate() { createTree(root); }
    void SwapTree() { swap_tree(root); }
    void Preorder() { preorder_tra(root); }
    void Inorder() { inorder_tra(root); }
    void Postorder() { postorder_tra(root); }

    void createTree(TreeNode *&node) 
    {
        char ch;
        cin >> ch;
        if(ch=='#' && !flag) cout<<"NULL"<<endl<<"NULL"<<endl<<"NULL"<<endl<<"NULL"<<endl;
        else flag=true;
        node=nullptr;
        if(ch!='#'){
            node=new TreeNode(ch);
            createTree(node->left);
            createTree(node->right);
        }
    }

    void swap_tree(TreeNode *node)
    {
        if (node == nullptr) return;

        if(node->left || node->right) swap(node->left,node->right);
        
        if(node->left) swap_tree(node->left);
        if(node->right) swap_tree(node->right);
    }

    void preorder_tra(TreeNode *node)
    {
        if (!node) return;
        cout<<node->data<<" ";
        preorder_tra(node->left);
        preorder_tra(node->right);
    }

    void inorder_tra(TreeNode *node)
    {
        if (!node) return;
        inorder_tra(node->left);
        cout << node->data<<" ";
        inorder_tra(node->right);
    }

    void postorder_tra(TreeNode *node)
    {
        if (!node) return;
        postorder_tra(node->left);
        postorder_tra(node->right);
        cout << node->data<<" ";
    }

    void Levelorder()
    {
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty())
        {
            TreeNode *currnode=q.front();
            q.pop();
            if(currnode==nullptr) continue;
            cout<<currnode->data<<" ";
            if(currnode->left) q.push(currnode->left);
            if(currnode->right) q.push(currnode->right);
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
        bool flag=n.flag;
        if(flag){
            n.SwapTree();
            n.Preorder();
            cout<<endl;
            n.Inorder();
            cout<<endl;
            n.Postorder();
            cout<<endl;
            n.Levelorder();
            cout<<endl;
        }
    }
    return 0;
}