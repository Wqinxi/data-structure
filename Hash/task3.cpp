#include<iostream>
#include<vector>
using namespace std;

struct node{
    int index;
    vector<int>arr;
};

int main(){
    int n;
    cin>>n;
    int *num=new int[n];
    for(int i=0;i<=n-1;i++){
        cin>>num[i];
    }
    node *hash=new node[11];
    for(int i=0;i<11;i++){
        hash[i].index=i;
    }
    for(int i=0;i<n;i++){
        int index=num[i]%11;
        hash[index].arr.insert(hash[index].arr.begin(),num[i]);
    }
    int t;
    cin>>t;
    while(t--){
        int key;
        cin>>key;
        int index=key%11;
        int j=-1,flag=0;
        for(auto it=hash[index].arr.begin();it!=hash[index].arr.end();it++){
            j++;
            if(*it==key){
                flag=1;
                cout<<index<<" "<<j+1<<endl;
                break;
            }
        }
        if(!flag){
            cout<<"error"<<endl;
            hash[index].arr.insert(hash[index].arr.begin(),key);
        }
    }
    return 0;
}