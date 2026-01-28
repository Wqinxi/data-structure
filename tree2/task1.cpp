#include<iostream>
using namespace std;

/* 
   2024年10月19号
   哈夫曼树编码与解码
   韦沁曦和王林杰
*/

struct HuffmanNode
{
    char data;
    int w, parent, lchild, rchild; 
    string code;
    HuffmanNode() : data(), w(0), lchild(-1), rchild(-1), parent(-1), code("") {};
};


void continueen(HuffmanNode *arr,int index,int n, string cur)
{
    if(!n) arr[index].code = cur + "0";
    else arr[index].code = cur + "1";
    if(arr[index].lchild != -1) continueen(arr,arr[index].lchild,0, arr[index].code);
    if(arr[index].rchild != -1)  continueen(arr,arr[index].rchild,1, arr[index].code);
}

void encode(HuffmanNode arr[],int n) // wqx
{
    int root=n-1;
    if(arr[root].lchild!=-1) continueen(arr,arr[root].lchild,0, "");
    if(arr[root].rchild!=-1) continueen(arr,arr[root].rchild,1, "");
}

// encode(arr, arr.size() - 1, "");  // wlj >3<
void encode(HuffmanNode arr[], int i, string str) {
    if (i < 0) return;
    arr[i].code = str;
    if (arr[i].lchild != -1) encode(arr, arr[i].lchild, str + "0");
    if (arr[i].rchild != -1) encode(arr, arr[i].rchild, str + "1");
}


void decode(HuffmanNode arr[],int n)
{
    string s2;
    cin>>s2;
    
    int cur = n - 1;
    string res = "";
    for (int i = 0; i < s2.length(); ++i) {
        if (s2[i] == '0') {
            cur = arr[cur].lchild;
        } else {
            cur = arr[cur].rchild;
        }
        if (arr[cur].lchild == -1 && arr[cur].rchild == -1) {
            res += arr[cur].data;
            cur = n - 1;
        }
    }
    if (cur != n - 1)
        res = "error!";
    cout << res << endl;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        HuffmanNode HuffmanTree[100];
        for(int i=0;i<n;i++) cin>>HuffmanTree[i].data;
        for(int i=0;i<n;i++) cin>>HuffmanTree[i].w;

        int index=n;
        while(true) {
            int minw1, minw2;
            int w1index = -1, w2index = -1;
            int i;
            for (i = 0; i < index; ++i) {
                if (HuffmanTree[i].parent == -1) {
                    if (w1index == -1) {
                        w1index = i;
                        minw1 = HuffmanTree[i].w;
                    } else {
                        w2index = i;
                        minw2 = HuffmanTree[i].w;
                        break;
                    }
                }
            }
            if (w1index == -1 || w2index == -1) break;
            if(minw1 > minw2) {
                swap(minw1,minw2);
                swap(w1index,w2index);
            }

            for(int j=i+1;j<index;j++) {
                if(HuffmanTree[j].w < minw1 && HuffmanTree[j].parent == -1) {
                    minw2=minw1;
                    w2index=w1index;
                    minw1=HuffmanTree[j].w;
                    w1index=j;
                }
                else if(HuffmanTree[j].w < minw2 && HuffmanTree[j].parent==-1) {
                    minw2=HuffmanTree[j].w;
                    w2index=j;
                }
            }
            HuffmanTree[index].w=minw1+minw2;
            HuffmanTree[index].parent=-1;
            HuffmanTree[index].lchild=w1index;
            HuffmanTree[index].rchild=w2index;
            HuffmanTree[w1index].parent=index;
            HuffmanTree[w2index].parent=index;
            index++;    
        }

        encode(HuffmanTree,index-1,"");
        for(int j=0;j<n;j++) {
            cout<<HuffmanTree[j].data<<" :"<<HuffmanTree[j].code<<endl;
        }
        string s1;
        cin>>s1;
        for(int i=0;i<s1.length();i++) {
            for(int j=0;j<n;j++) {
                if(s1[i]==HuffmanTree[j].data) {
                    cout<<HuffmanTree[j].code;
                    break;
                }
            }
        }
        cout<<endl;
        decode(HuffmanTree,index);
    }
    return 0;
}