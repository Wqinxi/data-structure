#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int *arr=new int [n+100];
        for(int i=1;i<=n;i++){
            cin>>arr[i];
        }
        cout<<n<<" ";
        for(int i=1;i<=n;i++) cout<<arr[i]<<" ";
        cout<<endl;

        int pos,item;
        cin>>pos>>item;
        if(pos<=0 || pos>n+1) cout<<"ERROR"<<endl;
        else{
            for(int i=n;i>=pos;i--){
                arr[i+1]=arr[i];
            }
            arr[pos]=item;
            n++;
            cout<<n<<" ";
            for(int i=1;i<=n;i++) cout<<arr[i]<<" ";
            cout<<endl;
        }
        
        cin>>pos;
        if(pos<=0 || pos>n+1) cout<<"ERROR"<<endl;
        else{
            for(int i=pos;i<=n;i++){
                arr[i]=arr[i+1];
            }
            n--;
            cout<<n<<" ";
            for(int i=1;i<=n;i++) cout<<arr[i]<<" ";
            cout<<endl;
        }

        bool flag=0;
        cin>>item;
        for(int i=1;i<=n;i++){
            if(arr[i]==item){
                for(int j=i;j<n;j++){
                    arr[j]=arr[j+1];
                }
                n--;
                cout<<n<<" ";
                for(int i=1;i<=n;i++){
                    cout<<arr[i]<<" ";
                }
                cout<<endl;
                flag=1;
                break;
            }
        }
        if(!flag) cout<<"ERROR"<<endl;
        
        int num;
        cin>>num;
        arr[0]=num;
        int cnt=0;
        for(int i=n;i>=0;i--){
            cnt++;
            if(arr[i]==num && i){
                cout<<"1"<<" "<<i<<" "<<cnt<<endl;
                break;
            }
            else if(!i) cout<<"0 "<<i<<" "<<cnt<<endl;
        }
    }
    return 0;
}