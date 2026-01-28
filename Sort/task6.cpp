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
        fparent=nullptr;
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


void postorder(tnode *t, string &str){
    if(!t) return;
    if(t->left) postorder(t->left,str);
    if(t->right) postorder(t->right,str);
    str+=t->val;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n=0;
        tnode *root=createtree();
        string str;
        postorder(root,str);
        char ch1,ch2;
        cin>>ch1>>ch2;
        int index1=str.find(ch1);
        int index2=str.find(ch2);

        if(index1!=-1){
            if(index1==0) cout<<"-1 ";
            else cout<<str[index1-1]<<" ";
            if(index1==str.length()-1) cout<<"-1";
            else cout<<str[index1+1];
            cout<<endl;
        }
        else cout<<"ERROR"<<endl;

        
        if(index2!=-1){
            if(index2==0) cout<<"-1 ";
            else cout<<str[index2-1]<<" ";
            if(index2==str.length()-1) cout<<"-1";
            else cout<<str[index2+1];
            cout<<endl;
        }
        else cout<<"ERROR"<<endl;
        
    }   
    return 0;
}