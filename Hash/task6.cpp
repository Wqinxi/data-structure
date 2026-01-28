#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin>>n;
    int *hash=new int[n];
    for(int i=0;i<n;i++) cin>>hash[i];
    vector<int>arr;
    for(int i=0;i<n;i++){
        if(hash[i]!=-1) arr.push_back(hash[i]);
    }
    sort(arr.begin(), arr.end());
    vector<int>res;
    int *hashvis=new int[n];
    int *arrvis=new int[n];
    for(int i=0;i<n;i++){
        hashvis[i]=0;
        arrvis[i]=0;
    }
    for(int k=0;k<arr.size();k++){
        for(int i=0;i<arr.size();i++){
            if(arrvis[i]) continue;
            int flag=0;
            for(int j=arr[i]%n;;j++){
                if(j==n) j=0;
                if(hashvis[j]==0 && arr[i]==hash[j]){
                    hashvis[j]=1;
                    arrvis[i]=1;
                    res.push_back(arr[i]);
                    flag=1;
                    break;
                }
                if(hashvis[j]==0) break;
            }   
            if(flag) break;    
        }
    }
    
    
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" \n"[i == res.size() - 1];
    }    
    return 0;
}