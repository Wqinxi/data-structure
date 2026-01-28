#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main()
{
    int t;
    cin>>t;
    string str;
    stack <char> s;

    while(t--)
    {
        cin>>str;
        for(int i=0;i<str.length();i++)
        {
            if(str[i]!='#'){
                s.push(str[i]);
            } 
            else if(!s.empty()){
                s.pop();
            }
        }
        string res="";
        while (!s.empty()) {
            res += s.top();
            s.pop();
        }

        if (res.empty()) 
        {
            cout << "NULL"; 
        } 
        else 
        {
            cout << string(res.rbegin(), res.rend());
        }
        cout<<endl;
    }
    return 0;
}