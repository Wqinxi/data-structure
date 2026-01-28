#include<iostream>
using namespace std;

struct tnode
{
    char ch;
    int fparent;
    tnode(){
        fparent=-1;
    }
};

void preorder(tnode *arr, int root, int n){
    if(root>=n) return;
    for(int i=0;i<n;i++){
        if(arr[i].fparent==root){
            cout<<arr[i].ch;
            preorder(arr,i,n);
        }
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
        tnode *arr=new tnode[n];
        for(int i=0;i<n;i++){
            cin>>arr[i].ch;
        }
        for(int i=0;i<n;i++){
            cin>>arr[i].fparent;
        }
        for(int i=0;i<n;i++){
            if(arr[i].fparent==-1) {
                cout<<arr[i].ch;
                preorder(arr,i,n);
            }
        }
        cout<<endl;
    }

    return 0;
}