#include<iostream>
#include<queue>
using namespace std;

struct node
{
    char ch;
    int fparent;
    node(){
        ch='$';
        fparent=-2;
    }
};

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

void createTree(TreeNode *&node,int &n) 
{
    char ch;
    cin >> ch;
    node=nullptr;
    if(ch!='#'){
        node=new TreeNode(ch);
        n++;
        createTree(node->left,n);
        createTree(node->right,n);
    }
}


void fillarr(TreeNode *root,node *arr,int &i,int &index)
{
    queue<TreeNode*> q;
    if(root) q.push(root);
    while(!q.empty())
    {
        TreeNode *currnode=q.front();
        arr[i].ch=currnode->data;
        if(currnode->left) {
            q.push(currnode->left);
            arr[++index].fparent=i;
        }
        if(currnode->right) {
            q.push(currnode->right);
            arr[++index].fparent=i; 
        }
        i++;
        
        q.pop();
    }
}


int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        TreeNode *root;
        int cnt=0;
        createTree(root,cnt);
        node arr[100];
        int i=0,index=0;
        fillarr(root,arr,i,index);
        arr[0].fparent=-1;
        for(int i=0;i<cnt;i++){
            cout<<arr[i].ch<<" \n"[i==cnt-1];
        }
        for(int i=0;i<cnt;i++){
            cout<<arr[i].fparent<<" \n"[i==cnt-1];
        }
    }
    return 0;
}