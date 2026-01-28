#include<iostream>
#include<queue>
#include<utility>
using namespace std;

struct tnode{
    char ch;
    tnode *left,*right;
    tnode(){}
    tnode(char c){
        ch=c;
        left=nullptr;
        right=nullptr;
    }
};

struct node{
    char ch;
    int fparent;
    node(){
        fparent=-1;
    }
    node(char c,int f){
        ch=c;
        fparent=f;
    }
};

tnode *createtree(int &n){
    char ch;
    cin>>ch;
    if(ch=='#'){
        return nullptr;
    }
    tnode *t=new tnode(ch);
    n++;
    t->left=createtree(n);
    t->right=createtree(n);
    return t;
}

void levelorder(tnode *root, node *arr){
    if(!root) return;
    int index=0;
    queue<pair<tnode*, int>> q;
    if(root) q.push({root, -1});
    while(!q.empty()){
        pair<tnode*, int> front = q.front();
        q.pop();
        tnode *cur = front.first;
        if(cur->left) q.push({cur->left, index});
        if(cur->right) q.push({cur->right, index});
        node n(cur->ch, front.second);
        arr[index++] = n;
    }
}

int main()
{
    int t;
    cin>>t;
    while(t--){
        tnode *root=new tnode;
        int n=0;
        root=createtree(n);
        node *arr=new node[n];
        levelorder(root,arr);
        for(int i=0;i<n;i++){
            cout<<arr[i].ch<<" \n"[i==n-1];
        }
        for(int i=0;i<n;i++){
            cout<<arr[i].fparent<<" \n"[i==n-1];
        }
    }

    return 0;
}