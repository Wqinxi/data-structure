#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int *arr=new int[n];
    for(int i=0;i<n;i++) cin>>arr[i];
    int k;
    cin>>k;
    int *blocktop=new int[k];
    for(int i=0;i<k;i++) cin>>blocktop[i];
    int *blockindex=new int[k];

    int j=0;
    for(int i=0;i<n;i++){
        if(arr[i]>blocktop[j]){
            blockindex[j]=i-1;
            j++;
        }
    }
    blockindex[j]=n-1;

    int t;
    cin>>t;
    while(t--){
        int key;
        cin>>key;
        int l=0; int r=k-1 ;
        int block=0;
        int cnt=0;
        while (block < k){
            cnt++;
            if (key<=blocktop[block]){
                break;
            }
            block++;
        }
        int flag=0;
        if(block==0){
            for(int i=0;i<=blockindex[0];i++){
                cnt++;
                if(arr[i]==key){
                    cout<<i+1<<"-"<<cnt<<endl;
                    flag=1;
                    break;
                }
            }
        } else {
            for(int i=blockindex[block-1] + 1;i<=blockindex[block];i++){
                cnt++;
                if(arr[i]==key){
                    cout<<i+1<<"-"<<cnt<<endl;
                    flag=1;
                    break;
                }
            }
        }

        if(!flag) cout<<"error"<<endl;
    }
    return 0;
}