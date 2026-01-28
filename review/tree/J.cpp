#include<iostream>
using namespace std;

struct tnode
{
    char val;
    tnode *left;
    tnode *right;
    int weight;
    tnode(){}
    tnode(char ch){
        val=ch;
        left=nullptr;
        right=nullptr;
        weight=0;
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

void putweight(tnode *root){
    if(!root) return;
    if(!root->left && !root->right) {
        int w;
        cin>>w;
        root->weight=w;
    } 
    putweight(root->left);
    putweight(root->right);
}

void count(tnode *root,int depth,int &sum){
    if(!root) return;
    if(!root->left && !root->right) {
        sum += (root->weight)* (depth-1);
        return;
    }
    int depth2=depth+1;
    count(root->left,depth2,sum);
    count(root->right,depth2,sum);
}

int main()
{
    int t;
    cin>>t;
    while(t--){
        tnode *root=new tnode;
        root=createtree();
        int n;
        cin>>n;
        putweight(root);
        int sum=0,depth=1;
        count(root,depth,sum);
        cout<<sum<<endl;
    }

    return 0;
}