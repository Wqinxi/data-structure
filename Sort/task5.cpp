#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
void SelectSort(int arr[], int len){
    for(int i = 0; i < len-1; ++i){
        int min = arr[i], minIndex = i;
        for(int j = i + 1; j < len; ++j){
            if(arr[j] < min){
                min = arr[j];
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
        for(int k=0;k<len;k++) cout<<arr[k]<<" \n"[k==len-1];
    }
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int *nums=new int [n];
        for(int i=0;i<n;i++) cin>>nums[i];
        SelectSort(nums,n);
        if(t>0) cout<<endl;
    }
    return 0;
}