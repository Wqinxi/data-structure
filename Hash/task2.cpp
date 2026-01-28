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
            int index = key%11,jump = 1,cnt = 0;
            while(true)
            {
                if(hash[index]==INF) {
                    hash[index] = key;
                    break;
                }
                if(!(cnt%2)) {
                    index = (key%11+jump*jump)%m;
                    cnt++;
                }
                else {
                    index = (key%11-jump*jump+1000*m)%m;
                    cnt++;
                    jump++;
                }
            }
        }
        for(int i=0;i<m-1;i++) {
            if(hash[i]!=INF) cout<<hash[i]<<" ";
            else cout<<"NULL ";
        }
        cout<<hash[m-1]<<endl;

        int k;
        cin>>k;
        while(k--){
            int num,cnt=0,flag=0;
            cin>>num;
            int index = num%11,jump = 1;
            while(true)
            {
                if(hash[index]==INF) {
                    cnt++;
                    cout<<"0 "<<cnt<<endl;
                    break;
                }
                if(hash[index]==num){
                    cnt++;
                    cout<<"1 "<<cnt<<" "<<index+1<<endl;
                    break;
                }
                if(!(cnt%2)) {
                    index = (num%11+jump*jump)%m;
                    cnt++;
                }
                else {
                    index = (num%11-jump*jump+1000*m)%m;
                    cnt++;
                    jump++;
                }
            }
        }
    }
    return 0;
}