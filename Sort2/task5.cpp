#include<iostream>
using namespace std;

bool flag = false;

void Merge(int arr[], int left, int mid, int right) {
    int len = right - left + 1;
    int *temp = new int[len];
    int l = left, r = mid + 1, k = 0;
    
    while (l <= mid && r <= right) {
        temp[k++] = (arr[l] < arr[r]) ? arr[l++] : arr[r++];
    }
    
    while (l <= mid) temp[k++] = arr[l++];
    while (r <= right) temp[k++] = arr[r++];
    
    for (int i = 0; i < len; ++i) {
        arr[left + i] = temp[i];
    }
    delete[] temp;
}


void MergeSort(int arr1[], int arr2[], int left, int right, int len) {
    if (flag) return;  
    if (left >= right) return;

    int mid = (left + right) >> 1;
    MergeSort(arr1, arr2, left, mid, len);
    MergeSort(arr1, arr2, mid + 1, right, len);
    Merge(arr1, left, mid, right);

    bool isSame = true;
    for (int k = 0; k < len; ++k) {
        if (arr1[k] != arr2[k]) {
            isSame = false;
            break;
        }
    }
    if (isSame) {
        flag = true;
        cout << "Merge Sort" << endl;
        for (int k = 0; k < len - 1; ++k) cout << arr1[k] << " ";
        cout << arr1[len - 1] << endl;
    }
}

int min(int a, int b) {
    return a < b ? a : b;
}
void MergeSortIterateVer(int arr[], int arr2[], int len) {
    bool flag = false;
    for (int gap = 1; gap < len; gap *= 2) {
        // 将 [startIndex, startIndex + gap) 和 [startIndex + gap, startIndex + 2 * gap)合并
        for (int startIndex = 0; startIndex < len; startIndex += 2 * gap) {

            int start1 = startIndex, end1 = min(startIndex + gap, len);
            int start2 = startIndex + gap, end2 = min(startIndex + 2 * gap, len);
            int lenTemp = end2 - start1;
            int *temp = new int[lenTemp];
            int i = 0;
            while (start1 < end1 && start2 < end2)
                temp[i++] = (arr[start1] < arr[start2])? arr[start1++]: arr[start2++];
            while (start1 < end1)
                temp[i++] = arr[start1++];
            while (start2 < end2)
                temp[i++] = arr[start2++];
            // 将temp复制回arr
            for (i = 0; i < lenTemp; ++i)
                arr[startIndex + i] = temp[i];
            delete[] temp;
        }
        if (flag) {
            cout << "Merge Sort" << endl;
            for (int k = 0; k < len - 1; ++k) cout << arr[k] << " ";
            cout << arr[len - 1] << endl;
            return;
        }
        bool isSame = true;
        for (int k = 0; k < len; ++k) {
            if (arr[k] != arr2[k]) {
                isSame = false;
                break;
            }
        }
        if (isSame) flag = true;
    }
}
void InsertSort(int arr1[],int arr2[], int len){
    bool flag1=0;
    for(int  i = 1; i < len; ++i){
        if(flag1) {
            int temp = arr1[i];
            int j;
            for(j = i - 1; j >= 0 && arr1[j] > temp; --j){
                arr1[j + 1] = arr1[j];
            }
            arr1[j + 1] = temp;
            cout<<"Insertion Sort"<<endl;
            for(int k=0;k<len-1;k++) cout<<arr1[k]<<" ";
            cout<<arr1[len-1];
            break;
        };
        bool flag2=0;
        int temp = arr1[i];
        int j;
        for(j = i - 1; j >= 0 && arr1[j] > temp; --j){
            arr1[j + 1] = arr1[j];
        }
        arr1[j + 1] = temp;
        for(int k=0;k<len;k++){
            if(arr1[k]!=arr2[k]) {
                flag2=1;
                break;
            }
        }
        if(flag2) continue;
        else flag1=1;
    }
}

int main(){
    int n;
    cin>>n;
    int *nums=new int [n];
    for(int i=0;i<n;i++) cin>>nums[i];
    int *nums2=new int[n];
    for(int i=0;i<n;i++) cin>>nums2[i];
    int *cpy=new int [n];
    for(int i=0;i<n;i++) cpy[i]=nums[i];
    InsertSort(nums,nums2,n);
    // MergeSort(cpy,nums2,0,n-1,n);
    MergeSortIterateVer(cpy, nums2, n);
    return 0;
}