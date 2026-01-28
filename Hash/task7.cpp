#include<iostream>
#include<map>
#include<set>
#include<cstring>
#include<string>
using namespace std;

struct content{
    string name;
    map<string,content*> contchild;
    set<string> filechild;
};

void print(content *root, int k){
    for(int i=0;i<k;i++) cout<<"  ";
    cout<<root->name<<endl;
    for(auto it=root->contchild.begin();it!=root->contchild.end();it++){
        print(it->second, k+1);
    }
    for(auto it=root->filechild.begin();it!=root->filechild.end();it++){
        for(int i=0;i<=k;i++){
            cout<<"  ";
        }
        cout<<*it<<endl;
    }
}

int main(){
    int n;
    cin>>n;
    content *root=new content;
    root->name="root";
    while(n--){
        string str;
        cin>>str;
        int cut;
        content *cur=root;
        while(!str.empty() && str.find('\\')!=str.npos){
            cut=str.find('\\');
            string s=str.substr(0,cut);
            str = str.substr(cut+1);
            if(! cur->contchild[s]) {
                cur->contchild[s] = new content;
                cur->contchild[s]->name = s;
            }
            cur = cur->contchild[s];
        }
        if(str != "") {
            cur->filechild.insert(str);
        }
    }
    int k=0;
    print(root,k);

    return 0;
}