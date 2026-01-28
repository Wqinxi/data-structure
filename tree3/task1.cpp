#include<iostream>
using namespace std;

struct node
{
    char ch;
    int fparent;
};

void preorder(int root,node *arr,int n)
{
    if(root>=n) return;
    cout<<arr[root].ch;
    for(int i=0;i<n;i++)
    {
        if(arr[i].fparent==root) preorder(i,arr,n);
    }
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        node *arr=new node[n];
        for(int i=0;i<n;i++){
            cin>>arr[i].ch;
        }
        for(int i=0;i<n;i++){
            cin>>arr[i].fparent;
        }
        for(int i=0;i<n;i++){
            if(arr[i].fparent==-1){
                preorder(i,arr,n);
            }
        }
        cout<<endl;
    }
    return 0;
}