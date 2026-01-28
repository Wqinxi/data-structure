#include<iostream>
using namespace std;

int Partition(int arr[], int left, int right){
    int base = arr[left];
    while(left < right){
        while(left < right && arr[right] >= base)
            right--;
        arr[left] = arr[right];
        while(left < right && arr[left] <= base)
            left++;
        arr[right] = arr[left];
    }
    arr[left] = base;

    return left;
}


void QuickSort(int arr[], int left, int right,int len){
    if(left < right){
        int pos = Partition(arr, left, right);
        for(int k=0;k<len;k++) cout<<arr[k]<<" \n"[k==len-1];
        QuickSort(arr, left, pos - 1, len);
        QuickSort(arr, pos + 1, right, len);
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
        QuickSort(nums,0,n-1,n);
        if(t>0) cout<<endl;
    }
    return 0;
}