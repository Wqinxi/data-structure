#include<iostream>
#include<string>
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
    if(ch=='#'){
        return nullptr;
    }
    tnode *t=new tnode(ch);
    t->left=createtree();
    t->right=createtree();
    return t;
}


void preorder(tnode *t){
    if(!t) return;
    cout<<t->val;
    if(t->left) preorder(t->left);
    if(t->right) preorder(t->right);
}


void inorder(tnode *t){
    if(!t) return;
    if(t->left) inorder(t->left);
    cout<<t->val;
    if(t->right) inorder(t->right);
}


void postorder(tnode *t){
    if(!t) return;
    if(t->left) postorder(t->left);
    if(t->right) postorder(t->right);
    cout<<t->val;
}

int main()
{
    int t;
    cin>>t;
    while(t--){
        tnode *root=createtree();
        preorder(root);
        cout<<endl;
        inorder(root);
        cout<<endl;
        postorder(root);
        cout<<endl;
    }
    return 0;
}