#include<iostream>
#include<queue>
#include <algorithm>
using namespace std;

struct TreeNode
{
    char data;
    TreeNode *left, *right;
    int maxlen=0;
    int height=0; 
    bool isLeftDeep=true;  // 左子树还是右子树更深
    TreeNode *lleaf=this, *rleaf=this;  // 左右子树的最深叶子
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
    int maxDist=0;   // 最长路径长度
    TreeNode *start=nullptr, *end=nullptr;  // 路径开始和结束结点

public:
    //TreeNode *maxnode;
    void firstcreate() 
    { 
        createTree(root); 
    }

    void GetMaxDist() 
    { 
        getmaxlen(root); 
    }

    void ShowMax()
    {
        cout<< maxDist << ":";
        if (maxDist > 0) {
            cout<< start->data << " " << end->data;
        }
        cout<<endl;
    }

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

    void getmaxlen(TreeNode *node)
    {
        if(node->left && node->right){
            getmaxlen(node->left);
            getmaxlen(node->right);
            node->maxlen = node->left->height + node->right->height + 2;
            if (node->left->height >= node->right->height) {
                node->isLeftDeep = true;
                node->height =  node->left->height + 1; 
            } else {
                node->isLeftDeep = false;
                node->height =  node->right->height + 1; 
            }
            node->lleaf = node->left->isLeftDeep?node->left->lleaf:node->left->rleaf;
            node->rleaf = node->right->isLeftDeep?node->right->lleaf:node->right->rleaf;
        }
        else {
            if (!node->left && !node->right) {
                return;
            }
            TreeNode * child = node->left?node->left:node->right;
            getmaxlen(child);
            node->maxlen = child->height + 1;
            node->height = child->height + 1;
            if (node->left) {
                node->isLeftDeep = true;
                node->lleaf =  child->isLeftDeep?child->lleaf:child->rleaf;
            } else {
                node->isLeftDeep = false;
                node->rleaf = child->isLeftDeep?child->lleaf:child->rleaf;
            }
        }

        if(node->maxlen > maxDist){
            maxDist=node->maxlen;
            start = node->lleaf;
            end = node->rleaf;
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
        n.GetMaxDist();
        n.ShowMax();
    }
    return 0;
}
