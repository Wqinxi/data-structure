#include <iostream>
#include <string>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
int find(int *arr, int len, int target) {
    for (int i = 0; i < len; ++i)
        if (arr[i] == target)
            return i;
    return -1;
}
int main() {
    int len, t;
    cin >> len >> t;
    // 初始化堆
    int *arr = new int[len];
    for (int i = 0; i < len; ++i) {
        cin >> arr[i];
        int pos = i, x = arr[i];
        while (pos > 0 && arr[pos] < arr[(pos + 1) /2 - 1]) {
            arr[pos] = arr[(pos + 1) /2 - 1];
            arr[(pos + 1) / 2 - 1] = x;
            pos = (pos + 1) / 2 - 1;
        }
        arr[pos] = x;
    }
    getchar();
    // 对命题做判断
    while (t--) {
        string str;
        getline(cin, str);
        if (str.find( "is the root") != string::npos) {
            int root;
            sscanf(str.c_str(), "%d is the root", &root);
            if (root == arr[0]) cout << "T";
            else cout << "F";
        } else if (str.find("siblings") != string::npos) {
            int node1, node2;
            sscanf(str.c_str(), "%d and %d are siblings", &node1, &node2);
            node1 = find(arr, len, node1);
            node2 = find(arr, len, node2);
            if ((node1 + 1) / 2 == (node2 + 1) / 2) cout << "T";
            else cout << "F";
        } else if (str.find("parent") != string::npos) {
            int parent, child;
            sscanf(str.c_str(), "%d is the parent of %d", &parent, &child);
            parent = find(arr, len, parent);
            child = find(arr, len, child);
            if (child == 2 * parent + 1 || child == 2 * parent + 2) cout << "T";
            else cout << "F";
        } else if (str.find("child") != string::npos) {
            int parent, child;
            sscanf(str.c_str(), "%d is a child of %d", &child, &parent);
            parent = find(arr, len, parent);
            child = find(arr, len, child);
            if (child == 2 * parent + 1 || child == 2 * parent + 2) cout << "T";
            else cout << "F";
        }
        cout << endl;
    }
    return 0;
}
