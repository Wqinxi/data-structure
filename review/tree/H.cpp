#include<iostream>
#include<string>
using namespace std;

struct tnode{
    char ch;
    int weight,fparent,lchild,rchild;
    string code;
    bool used;
    tnode(){
        weight=0;
        fparent=-1;
        lchild=-1;
        rchild=-1;
        code="";
        used=0;
    }
};

void code(tnode *tree, int root, string str){

    tree[root].code=str;
    if(tree[root].lchild!=-1) code(tree, tree[root].lchild, str+"0");
    if(tree[root].rchild!=-1) code(tree, tree[root].rchild, str+"1");
    if(tree[root].lchild==-1 && tree[root].rchild==-1) return;
}

void decode(tnode *tree, int n){
    string s;
    cin>>s;

    int curnode=n-1;
    string res="";
    for(int i=0;i<s.length();i++){
        if(s[i]=='0'){
            curnode=tree[curnode].lchild;
        }
        else if(s[i]=='1'){
            curnode=tree[curnode].rchild;
        }
        if(tree[curnode].lchild==-1 && tree[curnode].rchild==-1){
            res+=tree[curnode].ch;
            curnode=n-1;
        }
    }
    if(curnode!=n-1) res="error!";
    cout<<res<<endl;
}

int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        tnode *HuffmanTree = new tnode[2*n-1];
        for(int i=0;i<n;i++){
            cin>>HuffmanTree[i].ch;
        }
        for(int i=0;i<n;i++){
            cin>>HuffmanTree[i].weight;
        }

        int cur=n;
        while(cur < 2*n-1){
            int index1=-1, index2=-1;
            for(int i=0;i<cur;i++){
                if(!HuffmanTree[i].used){
                    index1=i;
                    break;
                }
            }
            for(int i=0;i<cur;i++){
                if(!HuffmanTree[i].used && HuffmanTree[i].weight < HuffmanTree[index1].weight) index1=i;
            }
            HuffmanTree[index1].used=1;
            for(int i=0;i<cur;i++){
                if(!HuffmanTree[i].used){
                    index2=i;
                    break;
                }
            }
            for(int i=0;i<cur;i++){
                if(!HuffmanTree[i].used && HuffmanTree[i].weight < HuffmanTree[index2].weight) index2=i;
            }
            HuffmanTree[index2].used=1;

            if(HuffmanTree[index1].weight > HuffmanTree[index2].weight){
                int temp=index1;
                index1=index2;
                index2=temp;
            } 

            tnode curnode;
            curnode.lchild=index1;
            curnode.rchild=index2;
            curnode.weight=HuffmanTree[index1].weight+HuffmanTree[index2].weight;
            HuffmanTree[cur++]=curnode;
        }
        string str="";
        code(HuffmanTree, cur-1, str);
        for(int i=0;i<n;i++){
            cout<<HuffmanTree[i].ch<<" :"<<HuffmanTree[i].code<<endl;
        }
        
        string codes;
        cin>>codes;
        for(int i=0;i<codes.length();i++){
            for(int j=0;j<n;j++){
                if(codes[i]==HuffmanTree[j].ch){
                    cout<<HuffmanTree[j].code;
                }
            }
        }
        cout<<endl;

        decode(HuffmanTree,cur);
    }
    return 0;
}