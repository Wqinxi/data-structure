#include<string>
#include<iostream>
#include<cstring>
using namespace std;

int matched_Prefix_Postfix(string str)
{
    int len = str.length();
    for (int i = len / 2; i > 0; --i)
    {
        for (int start = 0; start < len - i; ++start) 
        {
            string str_former = str.substr(start, i);
            string str_latter = str.substr(i + start);
            if (str_latter.find(str_former) != string::npos)
            {
                return i;
            }
        }
    }
    return -1;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string str;
        cin>>str;
        int res=matched_Prefix_Postfix(str);
        cout<<res<<endl;
    }
    return 0;
}