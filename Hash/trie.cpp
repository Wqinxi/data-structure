#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <queue>
using namespace std;

struct TreeNode {
    TreeNode *child[26];
    TreeNode() {
        for (int i = 0; i < 26; ++i)
            child[i] = nullptr;
    }
};
void append(TreeNode *node, string word, int wordIndex) {
    // 边界条件
    if (wordIndex >= word.length()) return;
    // 如果子节点未创建，则创建
    int childIndex = word[wordIndex] - 'a';
    if (node->child[childIndex] == nullptr)
        node->child[childIndex] = new TreeNode;
    // 向子树继续创建后续字符串
    append(node->child[childIndex], word, wordIndex + 1);
}
void levelOrderTraverse(TreeNode *root) {
    queue<TreeNode*> q;
    if (root != nullptr) q.push(root);
    while (!q.empty()) {
        TreeNode *front = q.front();
        q.pop();
        for (int i = 0; i < 26; ++i) {
            if (front->child[i] != nullptr) {
                q.push(front->child[i]);
                cout << (char)('a' + i);
            }
        }
    }
    cout << endl;
}
int findSamePreStrNum(TreeNode *root, string pre) {
    int len = pre.length();
    TreeNode *cur = root;
    for (int i = 0; i < len; ++i) {
        int childIndex = pre[i] - 'a';
        if (cur->child[childIndex] != nullptr)
            cur = cur->child[childIndex];
        else
            return 0;
    }
    // 找出cur往下的叶子节点数
    int cnt = 0;
    queue<TreeNode*> q;
    q.push(cur);
    while(!q.empty()) {
        TreeNode *front = q.front();
        q.pop();
        bool flag = true;   // 是叶子节点
        for (int i = 0; i < 26; ++i) {
            if (front->child[i] != nullptr) {
                q.push(front->child[i]);
                flag = false;
            }
        }
        if (flag) ++cnt;
    }
    return cnt;
}
int main() {
    // 读取第一行
    string str;
    getline(cin, str);
    istringstream iss(str);
    vector<string> words;
    string word;
    while (iss >> word)
        words.push_back(word);
    // 建树
    TreeNode *root = new TreeNode;
    for (string word: words)
        append(root, word, 0);
    // 层次遍历
    levelOrderTraverse(root);
    // t组输入
    int t;
    cin >> t;
    while (t--) {
        string pre;
        cin >> pre;
        cout << findSamePreStrNum(root, pre) << endl;
    }
    return 0;
}
