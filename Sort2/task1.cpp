#include<iostream>
#include <algorithm>
using namespace std;
void print(int arr[], int len) {
    for (int i = 0; i < len; ++i)
        cout << arr[i] << " \n"[i == len - 1];
}
void Max_Heapify(int arr[], int start, int end) {
    int dad = start;
    int son = dad * 2 + 1;
    while (son <= end) {
        if (son + 1 <= end && arr[son] < arr[son + 1])
            son++;
        if (arr[dad] > arr[son])
            return;
        else {
            swap(arr[dad], arr[son]);
            dad = son;
            son = dad * 2 + 1;
        }
    }
}

void HeapSort(int arr[], int len) {
    // 初始化大顶堆
    for (int i = len/2 - 1; i >= 0; i--)
        Max_Heapify(arr, i, len - 1);
    print(arr, len);
    // 每次选择最大的元素放在末尾有序的位置
    for (int i = len - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        Max_Heapify(arr, 0, i - 1);
        print(arr, len);
    }
}

int main()
{
    int n;
    cin>>n;
    int *nums=new int [n];
    for(int i=0;i<n;i++) cin>>nums[i];
    HeapSort(nums,n);


    return 0;
}