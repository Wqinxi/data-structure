#include<queue>
#include<map>
#include<iostream>
#include<string>
#include <functional>
#include <cstring>
using namespace std;

map<string,int> m1;
map<string,int> m2;
map<string,int> m3;

bool cmp(string a, string b) {
    if (m2.at(a) != m2.at(b))
        return m2.at(a) > m2.at(b);
    return m3.at(a) > m3.at(b);
}

int main()
{
    int t;
    cin>>t;
    bool *visit=new bool[t+1];
    memset(visit, 0, sizeof(bool) * (t+1) );
    int n;
    string s;

    for(int i=0;i<t;i++)
    {
        cin>>n;
        while(n--)
        {
            cin>>s;
            m1.insert(pair<string,int>(s,i+1));
        }
    }

    priority_queue <string, vector<string>, function<bool(string,string)>> q(cmp);
    string comm;
    bool flag=false;
    int prior=1;
    int index=0;
    while(cin>>comm)
    {
        if(comm=="ENQUEUE")
        {
            cin>>s;
            int group=m1.at(s);
            if(!visit[group])
            {
                for( auto t = m1.begin(); t != m1.end(); t++ )
                {
                    if(t->second == group) {
                        if (m2.find(t->first) != m2.end())
                            m2.erase(t->first);
                        m2.insert(pair<string,int>(t->first,prior));
                    }
                }
                prior++;
                visit[group]=1;
            }
            m3.insert({s, index++});

            q.push(s);

        }
        else if(comm=="DEQUEUE")
        {
            if(flag) cout<<" ";
            cout<<q.top();

            string name = q.top();
            int group = m1.at(name);
            int cnt = 0;

            priority_queue <string, vector<string>, function<bool(string,string)>> tmp(cmp);
            while (!q.empty()) {
                string top = q.top();
                if (m1.at(top) == group)
                    ++cnt;
                tmp.push(top);
                q.pop();
            }
            if (cnt == 1) visit[group] = false;
            while (!tmp.empty()) { q.push(tmp.top()); tmp.pop();}

            flag=true;
            q.pop();

            m3.erase(name);
        }
        else{
            cout<<endl;
            break;
        }
    }

    return 0;
}