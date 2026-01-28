#include <iostream>
#include <string>
#define MIN 100

using namespace std;

int n;

void print(int arr[], int len) {
    for (int i = 0; i < len; ++i)
        cout << arr[i] << " \n"[i == len - 1];
}
void Merge(int arr[], int left, int mid, int right){
    int len = right - left + 1;
    int *temp = new int[len];

    int l = left, r = mid + 1, k = 0;
    while(l <= mid && r <= right)
        temp[k++] = (arr[l] > arr[r])? arr[l++]: arr[r++];

    while(l <= mid)
        temp[k++] = arr[l++];
    while(r <= right)
        temp[k++] = arr[r++];

    for(int i = 0; i < len; ++i)
        arr[left + i] = temp[i];

    delete []temp;
}

// 0 ~ len - 1
void MergeSort(int arr[], int left, int right){
    if(left<right){
        int mid = (left + right) >> 1;
        MergeSort(arr, left, mid);
        MergeSort(arr, mid + 1, right);
        Merge(arr, left, mid, right);
    }
}

int min(int a, int b) {
    return a < b ? a : b;
}
void MergeSortIterateVer(int arr[], int len) {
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
          print(arr, len);
      }
}

int main(){
    int t;
    cin>>t;
    while(t--){
        cin>>n;
        int *arr=new int[n];
        for(int i=0;i<n;i++) cin>>arr[i];
        MergeSortIterateVer(arr, n);
        cout << endl;
    }

    return 0;
}