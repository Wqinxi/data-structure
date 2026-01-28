#include<iostream>
using namespace std;

bool flag=0;

struct TreeNode
{
    char data;
    TreeNode *left, *right;
    TreeNode(){
        left = nullptr;
        right = nullptr;
    }
    TreeNode(char c)
    {
        data = c; 
        left = nullptr;
        right = nullptr;
    }
};

void createtree(string s,TreeNode *&root,int &n)
{
    if(s[1]!='-'){
        root->left=new TreeNode(s[1]);
    }
    if(s[2]!='-') {
        root->right=new TreeNode(s[2]);
    }
    if(n<=0) return;
    string s1;
    cin>>s1;
    n--;
    if(s1[0]==s[1]) createtree(s1,root->left,n);
    else if(s1[0]==s[2]) createtree(s1,root->right,n);
}

int finddepth(TreeNode *member1, TreeNode *member2, int depth) {
    if(!member1 || !member2) return 0;
    if (member1->data == member2->data) return depth;
    int left = 0, right = 0;
    // 从左子树去找
    if (member1->left)
        left = finddepth(member1->left, member2, depth + 1);
    if (left) return left;
    // 从右子树去找
    if (member1->right)
        right = finddepth(member1->right, member2, depth + 1);
    if (right) return right;
    return 0;
}


// void findstart(TreeNode *node,char target,TreeNode *&start)
// {
//     if(!node) return;
//     else if(flag) return;
//     else if(node->data==target) {
//         flag=1;
//         start=node;
//     }
//     if(node->left) findstart(node->left,target,start);
//     if(node->right) findstart(node->right,target,start);
// }

TreeNode* find(TreeNode* node, char target) {
    if (!node) return nullptr;
    if (node->data == target) return node;

    TreeNode *left = find(node->left, target);
    if (left) return left;
    TreeNode *right = find(node->right, target);
    if (right) return right;
    return nullptr;
}

int main()
{
    int n,m;
    // cin>>n>>m;
    while (cin >> n >> m, n && m) {
        string s;
        cin>>s;
        n--;
        TreeNode *root=new TreeNode(s[0]);
        createtree(s,root,n);
        while(m--){
            TreeNode *start,*end;
            string ss;
            cin>>ss;
            start=find(root,ss[0]);
            end=find(root,ss[1]);
            int younger = finddepth(start,end,0);
            if(younger) {
                while(younger>=3) {
                    cout<<"great-";
                    younger--;
                }
                if(younger==1) cout<<"child"<<endl;
                else if(younger==2) cout<<"grandchild"<<endl;
                continue;
            } 
            int older=finddepth(end,start,0);
            if(older) {
                while(older>=3) {
                    cout<<"great-";
                    older--;
                }
                if(older==1) cout<<"parent"<<endl;
                else if(older==2) cout<<"grandparent"<<endl;
                continue;
            }
            cout<<"-"<<endl;
        }
    }
    return 0;
}