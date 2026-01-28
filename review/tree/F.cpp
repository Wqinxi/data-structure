#include<iostream>
using namespace std;


struct tnode
{
    char val;
    tnode *left;
    tnode *right;
    tnode *fparent;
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


void preorder(tnode *t){
    if(!t) return;
    if(t->left) {
        t->left->fparent=t;
        preorder(t->left);
    }
    if(t->right) {
        t->right->fparent=t;
        preorder(t->right);
    }
}


void print(tnode *root, char *arr, int &i){
    if(!root) return;
    if(!root->left && !root->right) {
        cout<<root->val<<" ";
        arr[i++]=root->fparent->val;
    }
    else {
        print(root->left,arr,i);
        print(root->right,arr,i);
    }
}

int main()
{
    int t;
    cin>>t;
    while(t--){
        tnode *root=createtree();
        preorder(root);
        char arr[100];
        int i=0;
        print(root, arr, i);
        cout<<endl;
        int k=0;
        while(arr[k]) cout<<arr[k++]<<" ";
        cout<<endl;
    }

    return 0;
}