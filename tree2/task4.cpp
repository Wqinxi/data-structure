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
    void Hight(){
        int res=gethight(root);
        cout<<res;
    }
    void Create(){
        string s1;
        string s2;
        cin>>s1>>s2;
        root=createTree(s1, s2);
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

    TreeNode *createTree(string s1, string s2) 
    {
        if (s1.empty() || s2.empty()) return nullptr;

        TreeNode *t = new TreeNode(s1[0]);
        int index = s2.find(s1[0]);

        string leftTree1 = s1.substr(1, index);
        string leftTree2 = s2.substr(0, index); 
        t->left = createTree(leftTree1, leftTree2);

        string rightTree1 = s1.substr(index + 1); 
        string rightTree2 = s2.substr(index + 1); 
        t->right = createTree(rightTree1, rightTree2);

        return t;
    }
};



int main()
{
    int n;
    cin>>n;
    Tree t;
    t.Create();
    t.Hight();
    return 0;
}