#include<queue>
#include<iostream>
using namespace std;

int main()
{
    queue<int> qA;
    queue<int> qB;
    queue<int> qC;
    int n;
    cin>>n;
    char ch;
    string type;
    int time;
    while(n--)
    {
        cin>>ch;
        type+=ch;
    }
    for(int i=0;i<type.size();i++)
    {
        if(type[i]=='A'){
            cin>>time;
            qA.push(time);
        }
        if(type[i]=='B'){
            cin>>time;
            qB.push(time);
        }
        if(type[i]=='C'){
            cin>>time;
            qC.push(time);
        }
    }
    int totalA=0,totalB=0,totalC=0;
    int a=0,b=0,c=0;
    while(!qA.empty()){
        totalA+=qA.front();
        a++;
        qA.pop();
    }
    while(!qB.empty()){
        totalB+=qB.front();
        b++;
        qB.pop();
    }
    while(!qC.empty()){
        totalC+=qC.front();
        c++;
        qC.pop();
    }
    int resA=totalA/a;
    int resB=totalB/b;
    int resC=totalC/c;
    cout<<resA<<endl;
    cout<<resB<<endl;
    cout<<resC<<endl;

    return 0;
}