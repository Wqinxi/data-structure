#include<iostream>
using namespace std;

void printTree(int *arr,int n,int len)
{
    cout<<arr[n]<<" ";
    if((2*n+1<=len-1) && arr[2*n+1]) printTree(arr,2*n+1,len);
    if((2*n+2<=len-1) && arr[2*n+2]) printTree(arr,2*n+2,len);
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int len;
        cin>>len;
        int *tree=new int [len];
        for(int i=0;i<len;i++) cin>>tree[i];
        printTree(tree,0,len);
        cout<<endl;
    }
    return 0;
}