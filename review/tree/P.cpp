#include<iostream>
using namespace std;


struct tnode{
    char ch;
    int fparent;
    int child[100];
    int childnum;
    tnode(){
        fparent=-1;
        childnum=0;
        for(int i=0;i<100;i++){
            child[i]=-1;
        }
    }
};


int main()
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
        char curch=arr[i].ch;
        int q=0;
        bool flag=0;
        for(int j=0;j<n;j++){
            if(arr[j].fparent==i){
                arr[i].child[q++]=j;
                arr[i].childnum++;
                flag=1;
            }
        }
        if(!flag) {
            arr[i].child[0]=-1;
            arr[i].childnum++;
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i].ch<<" ";
        for(int j=0;j<arr[i].childnum;j++){
            cout<<arr[i].child[j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}