#include<iostream>
#include<string>
using namespace std;

struct tnode{
    char ch;
    tnode *left;
    tnode *right;
    tnode(){
        left=nullptr;
        right=nullptr;
    }  
    tnode(char c){
        ch=c;
        left=nullptr;
        right=nullptr;
    }
};

tnode *createtree(string s1, string s2){
    if(s1.empty() || s2.empty()) return nullptr;

    tnode *root=new tnode(s1[0]);
    int index=s2.find(s1[0]);

    string lefts1=s1.substr(1,index);
    string rights1=s1.substr(index+1);
    string lefts2=s2.substr(0,index);
    string rights2=s2.substr(index+1);

    root->left=createtree(lefts1,lefts2);
    root->right=createtree(rights1,rights2);
    return root;
}


int getheight(tnode *root)
{
    if(!root) return 0;
    return getheight(root->left)>getheight(root->right) ? getheight(root->left)+1 : getheight(root->right)+1;
}

int main()
{
    int n;
    cin>>n;
    string s1,s2;
    cin>>s1>>s2;
    tnode *root=new tnode;
    root=createtree(s1,s2);
    int height=getheight(root);
    cout<<height;

    return 0;
}