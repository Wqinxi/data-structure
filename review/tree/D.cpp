#include<iostream>
using namespace std;

struct tnode
{
    char val;
    tnode *left;
    tnode *right;
    tnode(){}
    tnode(char ch){
        val=ch;
        left=nullptr;
        right=nullptr;
    }
};

tnode *createtree(){
    char ch;
    cin>>ch;
    if(ch=='0'){
        return nullptr;
    }
    tnode *t=new tnode(ch);
    t->left=createtree();
    t->right=createtree();
    return t;
}

int getheight(tnode *root)
{
    if(!root) return 0;
    return getheight(root->left)>getheight(root->right) ? getheight(root->left)+1 : getheight(root->right)+1;
}


int main()
{
    int t;
    cin>>t;
    while(t--){
        tnode *root=createtree();
        int res=getheight(root);
        cout<<res<<endl;
    }
    return 0;
}