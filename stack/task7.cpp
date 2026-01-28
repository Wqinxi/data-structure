#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main()
{
    stack<int> st;
    string s;
    char a;
    cin>>s;
    a=s[0];
    
    for(int i=0;i<s.size();i++)
    {
        if(s[i]==a)
        {
            st.push(i);
        }
        else
        {
           int left=st.top();
           st.pop();
           cout<<left<<' '<<i<<endl;

        }
    }

    return 0;
}