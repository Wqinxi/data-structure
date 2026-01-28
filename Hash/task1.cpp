#include<iostream>
using namespace std;

#define INF 0X7fff

int main(){
    int t;
    cin>>t;
    while(t--){
        int m,n;
        cin>>m>>n;
        int *hash=new int [m];
        for(int i=0;i<m;i++) hash[i]=INF;
        while(n--){
            int key;
            cin>>key;
            int index1=key%11;
            int index2=index1;
            while(hash[index2]!=INF){
                index2++;
                if(index2>=m) index2=0;
            }
            hash[index2]=key;
        }
        for(int i=0;i<m-1;i++) {
            if(hash[i]!=INF) cout<<hash[i]<<" ";
            else cout<<"NULL ";
        }
        cout<<hash[m-1]<<endl;

        int k;
        cin>>k;
        while(k--){
            int num,cnt=1,flag=0;
            cin>>num;
            int index=num%11;
            while(hash[index]!=num){
                if(hash[index]==INF){
                    cout<<"0 ";
                    flag=1;
                    break;
                }
                index++;
                cnt++;
                if(index>=m) index=0;
                if(index==num%11){
                    cout<<"0 ";
                    flag=1;
                    break;
                }
            }
            if(flag) cout<<cnt<<endl;
            else cout<<"1 "<<cnt<<" "<<index+1<<endl;
        }
    }
    return 0;
}