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
        int block=-1;
        int cnt=0;
        while(l <= r) {
            int mid = (l + r) >> 1;
            cnt++;
            if ((key<=blocktop[mid] && key>blocktop[mid-1]) || (key<=blocktop[mid] && mid==0))
            {
                block=mid;
                
            }
            if (key<=blocktop[mid-1])
            {
                r=mid-1;
            }
            else {
                l=mid+1;
            }
        }
        int flag=0;
        if(block==0){
            for(int i=0;i<=blockindex[0];i++){
                if(arr[i]==key){
                    cout<<i+1<<"-"<<cnt<<endl;
                    flag=1;
                    break;
                }
                cnt++;
            }
        }
        for(int i=blockindex[block-1];i<=blockindex[block];i++){
            if(arr[i]==key){
                cout<<i+1<<"-"<<cnt<<endl;
                flag=1;
                break;
            }
            cnt++;
        }
        
        if(!flag) cout<<"error"<<endl;
    }
    return 0;
}