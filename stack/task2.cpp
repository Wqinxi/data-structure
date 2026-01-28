#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string str;
        stack <char> s;
        cin>>str;
        for(int i=0;i<str.length();i++)
        {
            if(str[i]=='('){
                s.push(str[i]);
            }
            if(str[i]=='['){
                s.push(str[i]);
            }
            if(str[i]=='{'){
                s.push(str[i]);
            }
            if(str[i]==')'){
                if(!s.empty() && s.top()=='('){
                    s.pop();
                }
                else{
                    s.push(str[i]);
                }
            }
            if(str[i]==']'){
                if(!s.empty() && s.top()=='['){
                    s.pop();
                }
                else{
                    s.push(str[i]);
                }
            }
            if(str[i]=='}'){
                if(!s.empty() && s.top()=='{'){
                    s.pop();
                }
                else{
                    s.push(str[i]);
                }
            }
        }
        if(s.empty()) cout<<"ok"<<endl;
        else cout<<"error"<<endl;
    }

    return 0;
}