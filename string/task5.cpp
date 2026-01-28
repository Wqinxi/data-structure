#include<iostream>
#include<string>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string P;
        cin>>P;
        int n;
        cin>>n;
        while(n--)
        {
            string mainstr=P;
            string str;
            cin>>str;
            int cnt=0;
            int pos=0;
            while((pos = mainstr.find(str)) != string::npos)
            {
                cnt++;
                mainstr=mainstr.substr(pos+1);
            }
            cout<<str<<":"<<cnt<<endl;
        }
    }
    return 0;
}