#include<iostream>
#include<vector>
using namespace std;

struct node
{
    int index;
    char data;
    vector<int> next;
};

int main()
{
    int t,n,k;
    cin>>t;
    while(t--)
    {
        cin>>n>>k;
        node *adlist=new node[n];
        for(int i=0;i<n;i++){
            cin>>adlist[i].data;
            adlist[i].index=i;
        }
        char first,second;
        while(k--) {
            cin >> first >> second;
            int u = -1, v = -1; 
            for (int i = 0; i < n; i++) {
                if (adlist[i].data == first) {
                    u = i;
                }
                if (adlist[i].data == second) {
                    v = i;
                }
            }
            if (u != -1 && v != -1) {
                adlist[u].next.push_back(v);
            }
        }
        for (int i=0;i<n;i++) {
            cout << adlist[i].index << " " << adlist[i].data;
            int size=adlist[i].next.size();
            for(int j=0;j<size;j++){
                cout<<"-"<<adlist[i].next[j];
            }
            cout << "-^" << endl;
        }
    }
    return 0;
}