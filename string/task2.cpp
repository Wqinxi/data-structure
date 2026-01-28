#include<string>
#include<iostream>
using namespace std;

int main()
{
    int t;
    cin>>t;

    while(t--)
    {
        string mainstr="", substr="", replstr="";
        string newstr="";
        cin>>mainstr>>substr>>replstr;
        cout<<mainstr<<endl;
        int pos = mainstr.find(substr,0);
        if(pos!=-1)
        {
            int j=0;
            for(int i=0;i<pos;i++)
            {
                newstr+=mainstr[i];
            }
            while(replstr[j])
            {
                newstr+=replstr[j];
                j++;
            }
            for(int i=pos+substr.length();i<mainstr.length();i++)
            {
                newstr+=mainstr[i];
            }
        }
        else newstr=mainstr;
        cout<<newstr<<endl;
    }
    return 0;
}