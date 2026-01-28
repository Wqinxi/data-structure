#include<iostream>
#include<algorithm>
using namespace std;

#define MAX_NUM_OF_KEY 8    // 关键字项数的最大值
#define RADIX 10            // 关键字基数，此时是十进制整数的基数
#define MAX_SPACE 10000

typedef short KeysType;     // 关键字类型
struct SLCell {             // 静态链表的结点类型
    KeysType keys[MAX_NUM_OF_KEY]={0};  // 关键字
    int val;                // 待排序数值
    int next;               // 指针，指向链表下一结点
};

struct SLList {             // 静态链表类型
    SLCell r[MAX_SPACE];    // 静态链表的可利用空间，r[O]为头结点
    int keynum;             // 记录的当前关键字个数
    int recnum;             // 静态链表的当前长度
};

typedef int ArrType[RADIX];   // 指针数组类型


// 静态链表L 的r 域中记录已按(keys[O],...,keys[i- 1]) 有序。
// 本算法按第i 个关键字keys[i] 建立RADIX 个子表，使同一子表中记录的keys[i] 相同．
// f[O.. RADIX- 1] 和e[O.. RADIX-1] 分别指向各子表中第一个和最后一个记录。
void Distribute(SLCell r[], int i, ArrType &f, ArrType &e)
{
    short j;
    for (j = 0; j < RADIX; j++) {
        f[j] = 0;
    }
    
    for (int p = r[0].next; p; p = r[p].next) {
        //j = ord(r[p].keys[i]);
        j = r[p].keys[i];
        if (!f[j]) {
            f[j] = p;
        } else {
            r[e[j]].next = p;
        }
        e[j] = p;
    }

    for (int key=0; key < RADIX; key++) {
        cout << key << ":";
        if (f[key]) {
            int p = f[key];
            while (p != e[key]) {
                cout << "->";
                cout << r[p].val;
                p = r[p].next;
            }
            cout << "->" << r[p].val << "->^" << endl;
        } else {
            cout << "NULL" << endl;
        }
    }
}

// 本算法按keys[i] 自小至大地将f[O.. RADIX- I] 所指各子表依次链接成一个链表，
// e[O.. RADIX- 1] 为各子表的尾指针。
void Collect(SLCell r[], int i, ArrType &f, ArrType &e)
{
    int t, j;
    for (int j=0; !f[j]; j=j+1/*j=succ(j)*/) ;  
    r[0].next = f[j];
    t = e[j];

    while ((j = j+1/*succ(j)*/) < RADIX) {
        //for (j = succ(j); j<RADIX-1 && !f[j]; j = succ(j)) ;
        if (f[j]) {
            r[t].next = f[j];
            t = e[j];
        }
    }
    r[t].next = 0;

    int p = r[0].next;
    while(r[p].next) {
        cout << r[p].val << " ";
        p = r[p].next;
    }
    cout << r[p].val << endl;
}

// L 是采用静态链表表示的顺序表。
// 对L 作基数排序，使得L 成为按关键字自小到大的有序静态链表， L.r[O] 为头结点。
void RadixSort(SLList &l)
{
    int i;
    ArrType f, e;

    // 将L 改造为静态链表
    for (i = 0; i < l.recnum; i++) {
        l.r[i].next = i+1;
    }
    l.r[l.recnum].next = 0;

    // 按最低位优先依次对各关键字进行分配和收集
    for (i=0; i < l.keynum; i++) {
        Distribute(l.r, i, f, e);
        Collect(l.r, i, f, e);
    }
}

int main ()
{
    SLList list;
    int tn;
    cin >> tn;
    while(tn--){
        cin >> list.recnum;
        list.keynum = 0;
        
        int i = 1;
        while (i <= list.recnum) {
            int num=0;
            cin >> num;
            list.r[i].val = num;
            int pos=0;
            do {
                list.r[i].keys[pos] = num % RADIX;
                num /= RADIX;
                pos++;
            } while (num > 0);
            if (pos > list.keynum) {
                list.keynum = pos;
            }
            i++;
        }

        RadixSort(list);
    }
}
