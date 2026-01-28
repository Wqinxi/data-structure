#include<iostream>
using namespace std;

struct tnode{
    char ch;
    int child[100];
    tnode(){
        for(int i=0;i<100;i++){
            child[i]=-1;
        }
    }
};

void postorder(tnode *tree, int root, int n){
    if(root>=n) return;
    int i=0;
    while(tree[root].child[i]!=-1){
        postorder(tree,tree[root].child[i++],n);
    }
    cout<<tree[root].ch;
}

int main()
{
    int n,r;
    cin>>n>>r;
    tnode *tree=new tnode[n];
    for(int i=0;i<n;i++){
        cin>>tree[i].ch;
        int chil,j=0;
        while(cin>>chil){
            if(chil==-1) break;
            tree[i].child[j++]=chil;
        }
    }
    postorder(tree,r,n);

    return 0;
}