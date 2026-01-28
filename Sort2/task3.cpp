#include <iostream>
#include <cstring>

using namespace std;

int getMaxDigit(int arr[], int len) {
    // 找到数组中最大的数的位数
    if (len == 0) return -1;
    int max = arr[0];
    for (int i = 1; i < len; ++i) if (max < arr[i]) max = arr[i];
    int digit = 0;
    while (max) {
        digit++;
        max /= 10;
    }
    return digit;
}
void printBuckets(int **buckets, int *bucketsSize, int keySize) {
    // 打印桶信息
    for (int i = 0; i < keySize; ++i) {
        cout << i << ":";
        if (bucketsSize[i] == 0) {
            cout << "NULL" << endl;
            continue;
        }
        cout << "->";
        for (int j = 0; j < bucketsSize[i]; ++j) {
            cout << buckets[i][j] << "->";
        }
        cout << "^" << endl;
    }
}
void printArr(int *arr, int len) {
    for (int i = 0; i < len; ++i)
        cout << arr[i] << " \n"[i == len - 1];
}
void RadixSort(int arr[], int len) {
    // 初始化桶
    int **buckets = new int*[10];
    for (int i = 0; i < 10; ++i)
        buckets[i] = new int[len];
    int *bucketsSize = new int[10];
    memset(bucketsSize, 0, sizeof(int) * 10);
    // 得到最大的数的位数
    int maxDigit = getMaxDigit(arr, len);
    // 进行每一轮桶排序
    int n = 1;
    for (int i = 0; i < maxDigit; ++i, n *= 10) {
        // 将数组元素放到桶中
        for (int j = 0; j < len; ++j) {
            int digitOfElement = arr[j] / n % 10;
            buckets[digitOfElement][bucketsSize[digitOfElement]] = arr[j];
            bucketsSize[digitOfElement]++;
        }
        // printBuckets(buckets, bucketsSize, 10);
        // 将桶中元素放到数组中
        int index = 0;
        for (int j = 0; j < 10; ++j) {
            for (int k = 0; k < bucketsSize[j]; ++k)
                arr[index++] = buckets[j][k];
            bucketsSize[j] = 0;
        }
        printArr(arr, len);
    }
}

int main ()
{
    int t;
    cin >> t;
    while (t--) {
        int len;
        cin >> len;
        int* arr = new int[len];
        for (int i = 0; i < len; ++i)
            cin >> arr[i];
        RadixSort(arr, len);
        cout << endl;
    }
}