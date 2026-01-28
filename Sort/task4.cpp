#include <iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
void BubbleSort(int arr[], int len, int &cnt){
    for(int i = 0; i < len - 1; ++i){
        for(int j = 0; j < len - 1 - i; ++j){
            if(arr[j] > arr[j + 1]){
                swap(arr[j], arr[j + 1]);
                cnt++;
            }
        }
        for(int k=0;k<len;k++) cout<<arr[k]<<" \n"[k==len-1];
    }
}

int main(){
    int n;
    while(cin>>n){
        int *nums=new int[n];
        for(int i=0;i<n;i++) cin>>nums[i];
        int cnt=0;
        BubbleSort(nums, n, cnt);
        cout<<cnt<<endl;
    }
    return 0;
}