#include<iostream>
using namespace std;

bool flag;

struct TreeNode
{
    int val;
    TreeNode *left, *right;
    TreeNode(){}
    TreeNode(int num)
    {
        val = num;
        left = nullptr;
        right = nullptr;
    }
};

TreeNode *insert(TreeNode *root, int num){
    if (root == nullptr) {
        return new TreeNode(num);
    }
    if (root->val < num) root->right = insert(root->right, num);
    else root->left = insert(root->left, num);
    return root;
}

void inorder_tra(TreeNode *node)
{
    if (!node) return;
    inorder_tra(node->left);
    cout << node->val<<" ";
    inorder_tra(node->right);
}

void find(TreeNode *node, int &cnt, int num){
    if(!node) return;
    if(flag) return;
    cnt++;
    if(node->val==num) {
        flag=1;
        return;
    }
    if(node->val>num) find(node->left,cnt,num);
    if(node->val<num) find(node->right,cnt,num);
}

void Delete(TreeNode *&root,int num)
{   
    if(!root) return;
    if(flag) return;
    if(root->val==num) {
        if(!root->left && !root->right){
            root=nullptr;
        }
        else if((root->left && !root->right) || (!root->left && root->right)){
            if(root->left) root=root->left;
            else root=root->right;
        }
        else{
            TreeNode* p = root->left;
			while (p->right)
				p = p->right;
			root->val = p->val;
			Delete(root->left, p->val);
        }
        flag=1;
        return;
    }
    if(root->val>num) Delete(root->left,num);
    if(root->val<num) Delete(root->right,num);
}

int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        TreeNode *root = nullptr;
        int num;
        for (int i = 0; i < n; ++i){
            cin>>num;
            root = insert(root, num);
        }
        inorder_tra(root);
        cout<<endl;
        int m;
        cin>>m;
        while(m--){
            flag=0;
            cin>>num;
            Delete(root,num);
            inorder_tra(root);
            cout<<endl;
        }
    }
    return 0;
}