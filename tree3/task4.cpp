#include<iostream>
using namespace std;

struct node
{
    char ch;
    int fparent;
};

struct firstnode
{
    char ch;
    int child[100]={0};
    firstnode(){
        for(int i=0;i<100;i++) child[i]=-2;
    }
};


int main()
{
    int n;
    cin>>n;
    int root;
    node *arr=new node[n];
    for(int i=0;i<n;i++){
        cin>>arr[i].ch;
    }
    for(int i=0;i<n;i++){
        cin>>arr[i].fparent;
        if(arr[i].fparent==-1) root=i;
    }
    firstnode *arr2=new firstnode[n];
    for(int i=0;i<n;i++){
        arr2[i].ch=arr[i].ch;
    }

    for(int i=0;i<n;i++){
        int index=0;
        for(int j=0;j<n;j++){
            if(arr[j].fparent==i) arr2[i].child[index++]=j;
        }
        if(!index) arr2[i].child[0]=-1;
    }

    for(int i=0;i<n;i++)
    {
        cout<<arr2[i].ch<<" ";
        int j=0;
        while(arr2[i].child[j]!=-2) {
            cout<<arr2[i].child[j]<<" ";
            j++;
        }
        cout<<endl;
    }
    
    return 0;
}