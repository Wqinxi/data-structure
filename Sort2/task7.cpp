#include <iostream>

using namespace std;

int find(int *arr, int len, int target) {
    for (int i = 0; i < len; ++i)
        if (arr[i] == target)
            return i;
    return -1;
}
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int len;
    cin >> len;
    int *arr = new int[len];
    for (int i = 0; i < len; ++i)
        cin >> arr[i];

    int cnt = 0;
    int zero = find(arr, len, 0);
    while (true) {
        // 进行交换
        while (zero != 0) {
            swap(arr[zero], arr[find(arr, len, zero)]);
            zero = find(arr, len, 0);
            ++cnt;
        }
        // 判断是否有序
        bool finished = true;
        int unfinishedIndex = -1;
        for (int i = 0; i < len; ++i) {
            if (arr[i] != i) {
                finished = false;
                unfinishedIndex = i;
                break;
            }
        }
        if (finished) break;
        swap(arr[zero], arr[unfinishedIndex]);
        zero = unfinishedIndex;
        ++cnt;
    }
    cout << cnt;
    return 0;
}
