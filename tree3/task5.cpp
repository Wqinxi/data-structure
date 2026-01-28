#include<iostream>
using namespace std;

int b;

struct BiTreeNode
{
    char data;
    BiTreeNode *left, *right;
    BiTreeNode() {
        left = nullptr;
        right = nullptr;
    }
    BiTreeNode(char c) {
        data = c; 
        left = nullptr;
        right = nullptr;
    }
};

struct TreeNode
{
    char data;
    TreeNode **child;
    TreeNode(){
        child=new TreeNode*[b];
        for(int i=0;i<b;i++) child[i]=nullptr;
    }
    TreeNode(char ch){
        data=ch;
        child=new TreeNode*[b];
        for(int i=0;i<b;i++) child[i]=nullptr;
    }
};

void createTree(TreeNode *&root)
{
    char ch;
    cin>>ch;
    root=nullptr;
    if(ch!='0'){
        root=new TreeNode(ch);
        for(int i=0;i<b;i++) createTree(root->child[i]);
    }
}

void ToBiTree(TreeNode *&root1,BiTreeNode *&root2)
{
    root2=new BiTreeNode(root1->data);
    int i=0;
    bool flag=0;
    for(;i<b;i++){
        if(root1->child[i]){
            ToBiTree(root1->child[i],root2->left);
            flag=1;
            break;
        } 
    }
    if(flag){
        BiTreeNode *p=root2->left;
        for(int j=i+1;j<b;j++){
            if (root1->child[j]) {
                ToBiTree(root1->child[j],p->right);
                p=p->right;
            }
        }
    } 
    
}

void encode (BiTreeNode *root, string cur) {

    if (!root) return;
    if (!root->left && !root->right) {
        int len = cur.size();
        for (int i = 0; i < len; ++i)
            cout << cur[i] << " \n"[i == len - 1];
        return;
    }
    if (root->left) encode(root->left, cur + "0");
    if (root->right) encode(root->right, cur + "1");
}

int main()
{
    int n;
    cin>>n>>b;
    TreeNode **root1=new TreeNode*[n];
    BiTreeNode **root2=new BiTreeNode*[n];
    BiTreeNode *res=new BiTreeNode;
    for(int i=0;i<n;i++){
        createTree(root1[i]);
        ToBiTree(root1[i],root2[i]);
    }
    res=root2[0];
    BiTreeNode *p=res;
    for(int i=1;i<n;i++){
        p->right=root2[i];
        p=p->right;
    }

    encode(res, "");

    return 0;
}