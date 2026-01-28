#include<iostream>
#include<string>
using namespace std;

#define INF 0X7FFF

struct node{
    int index;
    char ch;
    int next[100];
    node(){
        for(int i=0;i<100;i++){
            next[i]=-1;
        }
    }
};

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        node *arr=new node[n];
        for(int i=0;i<n;i++){
            cin>>arr[i].ch;
            arr[i].index=i;
        }

        while(k--){
            char ch1,ch2;
            cin>>ch1>>ch2;
            int index1,index2;
            for(int i=0;i<n;i++){
                if(ch1==arr[i].ch) index1=i;
                if(ch2==arr[i].ch) index2=i;
            }
            int j=0;
            while(true){
                if(arr[index1].next[j]==-1){
                    arr[index1].next[j]=index2;
                    break;
                }
                j++;
            }
        }

        for(int i=0;i<n;i++){
            cout<<arr[i].index<<" "<<arr[i].ch;
            int j=0;
            while(arr[i].next[j]!=-1){
                cout<<"-"<<arr[i].next[j];
                j++;
            }
            cout<<"-^"<<endl;
        }
    }
    return 0;
}