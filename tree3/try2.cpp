#include <iostream>
#include <vector>

using namespace std;

struct TreeNode {
    int father;
    int mother;
    TreeNode () {
        father = -1;
        mother = -1;
    }
};

int relation (const vector<TreeNode> &tree, int member1, int member2, int depth) {
    if (member1 == member2) return depth;
    int left = -1, right = -1;
    // 从左子树去找
    if (tree[member1].father != -1)
        left = relation(tree, tree[member1].father, member2, depth + 1);
    if (left != -1) return left;
    // 从右子树去找
    if (tree[member1].mother != -1)
        right = relation(tree, tree[member1].mother, member2, depth + 1);
    if (right != -1) return right;
    return -1;
}

int main() {
    int m ,n;
    while (cin >> n >> m, n && m) {
        vector<TreeNode> tree(26);
        for (int i = 0; i < n; ++i) {
            char child, father, mother;
            cin >> child >> father >> mother;
            tree[child - 'A'].father = (father != '-') ? father - 'A': -1;
            tree[child - 'A'].mother = (mother != '-') ? mother - 'A': -1;
        }
        for (int i = 0; i < m; ++i) {
            char ch1, ch2;
            cin >> ch1 >> ch2;
            int member1 = ch1 - 'A', member2 = ch2 - 'A';
            // member1 比 member2 年轻的话，younger 为一个正数
            int younger = relation(tree, member1, member2, 0);
            if (younger != -1) {
                while (younger > 2) {
                    cout << "great-";
                    younger--;
                }
                if (younger == 2) cout << "grandchild";
                else cout << "child";
                cout << endl;
                continue;
            }
            // member1 比 member2 年长的话，older 为一个正数
            int older = relation(tree, member2, member1, 0);
            if (older != -1) {
                while (older > 2) {
                    cout << "great-";
                    older--;
                }
                if (older == 2) cout << "grandparent";
                else cout << "parent";
                cout << endl;
                continue;
            }
            cout << '-' << endl;
        }

    }

    return 0;
}
