#include <string>
#include <set>
#include <map>
#include <list>
#include <iostream>
#include <algorithm>
using namespace std;

const int GROUP_NUM = 10;

struct Node {
    string val;
    Node * next=nullptr;
    Node(string v, Node * n):val(v),next(n) { }
};

map<string, int> eleGroup;   // 元素到组索引的映射
list<int> grpList;  // 组的队列
Node* grpHead[GROUP_NUM]={nullptr};  // 队列头
Node* grpTail[GROUP_NUM]={nullptr};  // 队列尾 

int main()
{
    int groupNum;
    cin >> groupNum;
    if (groupNum > GROUP_NUM) {
        cout << "Group number is too big!" << endl;
        return -1;
    }

    // 初始化组元素
    for(int i = 0; i < groupNum; i++) {
        int eleNum;
        string ele;
        cin >> eleNum;
        while(eleNum--) {
            cin >> ele;
            //group[i].insert(ele);
            eleGroup.insert(pair<string,int>(ele, i));
        }
    }

    // 队列操作
    string optr;
    bool isFirst=true;
    while (cin >> optr) {
        if (optr == "ENQUEUE") {
            string ele;
            cin >> ele;
            int grpIdx = eleGroup.at(ele);
            auto it = std::find(grpList.begin(), grpList.end(), grpIdx);
            if (it == grpList.end()) {
                grpList.push_back(grpIdx);
            }

            Node * node = new Node(ele, nullptr);
            if (grpHead[grpIdx] == nullptr) {
                grpHead[grpIdx] = grpTail[grpIdx] = node;
            } else {
                grpTail[grpIdx]->next = node;
                grpTail[grpIdx] = node;
            }
        } else if (optr == "DEQUEUE") {
            int frtGrp = grpList.front();
            if (grpHead[frtGrp] != nullptr) {
                if (isFirst) {
                    isFirst = false;
                } else {
                    cout << " ";
                }
                cout << grpHead[frtGrp]->val;
                if (grpHead[frtGrp] == grpTail[frtGrp]) {
                    delete grpHead[frtGrp];
                    grpHead[frtGrp] = grpTail[frtGrp] = nullptr;
                    grpList.pop_front();
                } else {
                    Node * cur = grpHead[frtGrp]->next;
                    delete grpHead[frtGrp];
                    grpHead[frtGrp] = cur;
                }
            } else {
                cout << "error!" << endl;
            }
        } else if (optr == "STOP") {
            break;
        } else {
            cout << "error!";
        }
    }

}

