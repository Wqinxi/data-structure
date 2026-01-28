#include <iostream>
using namespace std;

void InsertSort(int arr[], int len){
    for(int  i = 1; i < len; ++i){
        int temp = arr[i];
        int j;
        for(j = i - 1; j >= 0 && arr[j] > temp; --j){
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = temp;
        for(int k=0;k<len;k++) cout<<arr[k]<<" \n"[k==len-1];
    }
}

void GapInsertSort(int arr[], int len, int startIndex, int gap){
    for(int  i = startIndex + gap; i < len; i += gap){
        int temp = arr[i];
        int j;
        for(j = i - gap; j >= 0 && arr[j] > temp; j -= gap){
            arr[j + gap] = arr[j];
        }
        arr[j + gap] = temp;
    }
}

void ShellSort(int arr[], int len){
    for(int gap = len / 2; gap > 0; gap /= 2){
        for(int i = 0; i < gap; ++i){
            GapInsertSort(arr, len, i, gap);
        }
        for(int k=0;k<len;k++) cout<<arr[k]<<" \n"[k==len-1];
    }
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int *nums=new int[n];
        for(int i=0;i<n;i++) cin>>nums[i];
        InsertSort(nums, n);
        if(t>0) cout<<endl;
    }
    return 0;
}