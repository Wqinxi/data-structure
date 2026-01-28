#include<iostream>
#include<string>
#include<vector>
using namespace std;

struct TreeNode
{
    char data;
    string code;
    TreeNode *left, *right;
    TreeNode(char c) : data(c), left(nullptr), right(nullptr){}
};

class Tree
{
    TreeNode *root;

public:
    // 读取输入
    void createTree(TreeNode *&node)
    {
        char ch;
        cin >> ch;
        node=nullptr;
        if(ch!='#'){
            node=new TreeNode(ch);
            createTree(node->left);
            createTree(node->right);
        }
    }
    // 生成编码
    vector<TreeNode*> nodes; // 保存已生成编码的节点，方便遍历
    void generateCode (TreeNode *&node, string cur) {
        node->code = cur;
        nodes.push_back(node);
        if (node->left) generateCode(node->left, cur + "0");
        if (node->right) generateCode(node->right, cur + "1");
    }
    // 根据编码获取两个节点之间的距离
    int getLen(string code1, string code2) {
        int i = 0;
        while (i < code1.length() && i < code2.length()) {
            if (code1[i] != code2[i])
                break;
            i++;
        }
        return (code1.length() - i) + (code2.length() - i);
    }
    // 每一轮的主函数
    void main() {
        createTree(root);
        generateCode(root, "");
        int maxLen = 0;
        char maxData1, maxData2;
        for (int i = 0; i < nodes.size(); ++i) {
            for (int j = i + 1; j < nodes.size(); ++j) {
                int len = getLen(nodes[i]->code, nodes[j]->code);
                if (len > maxLen) {
                    maxLen = len;
                    maxData1 = nodes[i]->data;
                    maxData2 = nodes[j]->data;
                }
            }
        }
        if (maxLen) {
            cout << maxLen << ":" << maxData1 << " " << maxData2 << endl;
        } else {
            cout << "0:" << endl;
        }
    }
};

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        Tree n;
        n.main();
    }
    return 0;
}