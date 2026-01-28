#include<iostream>
using namespace std;

struct tnode
{
    int val;
    tnode *left;
    tnode *right;
    tnode(){
        val=0;
        left=nullptr;
        right=nullptr;
    }
};

tnode *createtree(int &i, int *arr, int n){
    if(i>n-1) return nullptr;
    tnode *t=new tnode;
    t->val=arr[i];
    int lefti=2*i+1;
    int righti=2*i+2;
    if(arr[lefti]) t->left=createtree(lefti, arr, n);
    if(arr[righti]) t->right=createtree(righti, arr, n);
    return t;
}

void preorder(tnode *t){
    if(!t) return;
    cout<<t->val<<" ";
    if(t->left) preorder(t->left);
    if(t->right) preorder(t->right);
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int *arr=new int [n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int start=0;
        tnode *root=createtree(start, arr, n);
        preorder(root);
        cout<<endl;
    }
    return 0;
}