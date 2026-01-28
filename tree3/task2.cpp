#include<iostream>
using namespace std;

struct firstnode
{
    char ch;
    int child[100]={-1};
};

void postorder(int root,firstnode *arr,int n)
{
    if(root>=n) return;
    int i=0;
    while(arr[root].child[i]!=-1){
        postorder(arr[root].child[i],arr,n);
        i++;
    }
    cout<<arr[root].ch;
}

int main()
{
    int n,r;
    cin>>n>>r;
    firstnode *arr=new firstnode[n];
    for(int i=0;i<n;i++){
        cin>>arr[i].ch;
        int num,j=0;
        while(cin>>num){
            arr[i].child[j]=num;
            j++;
            if(num==-1) break;
        }
    }
    postorder(r,arr,n);
    return 0;
}