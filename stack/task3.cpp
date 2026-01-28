#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main()
{
    string comm="";
    string str="https://www-acm-org.webvpn.szu.edu.cn/";
    stack <string> sfor;
    stack <string> sback;

    while(cin>>comm && (comm != "QUIT"))
    {
        if(comm=="VISIT" )
        {
            sback.push(str);
            cin>>str;
            while(!sfor.empty()) sfor.pop();
            cout<<str<<endl;
        }
        if(comm=="BACK")
        {
            if(!sback.empty())
            {
                sfor.push(str);
                str=sback.top();
                sback.pop();
                cout<<str<<endl;
            }
            else{
                cout<<"Ignored"<<endl;
            }   
        }
        if(comm=="FORWARD")
        {
            if(!sfor.empty())
            {
                sback.push(str);
                str=sfor.top();
                sfor.pop();
                cout<<str<<endl;
            }
            else{
                cout<<"Ignored"<<endl;
            }
        }
    }

    return 0;
}