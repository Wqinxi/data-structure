#include<iostream>
#include<queue>
using namespace std;

struct TreeNode
{
    char data;
    TreeNode *left, *right;
    int maxlen=0;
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
    int max=0;
    TreeNode *maxnode;
    void firstcreate() { createTree(root); }
    int Getmaxnum() { return getmaxlen(root); }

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

    int getmaxlen(TreeNode *node)
    {
        if(!node->left && !node->right){
            node->maxlen=gethight(node);
        }
        else {
            if(node->left) node->maxlen+=gethight(node->left);
            if(node->right) node->maxlen+=gethight(node->right);
        }
        if(node->maxlen>max){
            max=node->maxlen;
            maxnode=node;
        }
        return node->maxlen;
    }

    char Levelorder(TreeNode *node)
    {
        queue<TreeNode*> q;
        q.push(node);
        while(!q.empty())
        {
            if(q.front()->left) q.push(q.front()->left);
            if(q.front()->right) q.push(q.front()->right);
            if(q.size()==1) break;
            q.pop();
        }
        return q.front()->data;
    }
    
    void Getmaxnodes()
    {
        char ch1=maxnode->data;
        char ch2=maxnode->data;
        if(maxnode->left) ch1=Levelorder(maxnode->left);
        if(maxnode->right) ch2=Levelorder(maxnode->right);
        cout<<ch1<<" "<<ch2;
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
        cout<<n.Getmaxnum()<<":";
        n.Getmaxnodes();
        cout<<endl;
    }
    return 0;
}