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

TreeNode *createTree(string s, int &i)
{
    if (s[i] == '#') 
        return nullptr;
    TreeNode *root = new TreeNode(s[i]);
    root->left = createTree(s, ++i);
    root->right = createTree(s, ++i);
    return root;
}

void levelorder(TreeNode *node)
{
    queue<TreeNode*> q;
    if(node) q.push(node);
    while(!q.empty())
    {
        TreeNode *curr=q.front();
        cout<<curr->data;
        if(curr->left) q.push(curr->left);
        if(curr->right) q.push(curr->right);
        q.pop();
    }
}

int height(TreeNode *node)
{
    int h1,h2;
    if(!node) return 0;
    else{
        h1=height(node->left);
        h2=height(node->right);
        return h1>h2? h1:h2;
    }
}

void preorder(TreeNode *node)
{
    if(!node) return;
    cout<<node->data;
    if(node->left) preorder(node->left);
    if(node->right) preorder(node->right);
} 

TreeNode *createtree(string s1, string s2)
{
    if(s1.empty() || s2.empty()) return nullptr;

    TreeNode *T=new TreeNode(s1[0]);
    int index = s2.find(s1[0]);

    string left1=s1.substr(1,index);
    string left2=s2.substr(0,index);

    T->left=createtree(left1,left2);

}

int main()
{
    string s;
    cin>>s;
    int i=0;
    TreeNode *root=createTree(s,i);
    preorder(root);
    return 0;
}