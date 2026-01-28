#include<iostream>
using namespace std;

bool Findsame(string s1,string s2,int i,int &j)
{
    // s1 是数组的树，s2是先序遍历的树

    // 对于数组的树，左叶子是 2*i+1, 右叶子是 2*i+2
    // 对于先序遍历的树，每读一个节点，需要让 j++，所以传入的 i 应该是引用类型，递归过程可以共享
    if (s2[j] == '#') {
        if (i >= s1.length() || s1[i] == '#')
            return true;
        return false;
    }
    // 判断当前节点
    bool res = s1[i] == s2[j];

    // 判断左子树
    res = res && Findsame(s1, s2, 2 * i + 1, ++j);
    // 判断右子树
    res = res && Findsame(s1, s2, 2 * i + 2, ++j);
    return res;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s1;
        cin>>s1;
        string s2;
        cin>>s2;
        int i = 0, j = 0;
        bool res = Findsame(s1 ,s2,i, j);
        if(res) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}