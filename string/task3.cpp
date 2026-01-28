#include<string>
#include<iostream>
#include<cstring>
using namespace std;

string matched_Prefix_Postfix(string str)
{
    string max_lenstr="";
    str+='0';
    int *next=new int [str.length()];
    int k=-1, j=0;
    next[j]=k;
    while(j<str.length()-1)
    {
        if(k==-1||str[j]==str[k]){
            j++,k++;
            next[j]=k;
        }
        else k=next[k];
    }
    for(int i=str.length()-1-next[str.length()-1];i<str.length()-1;i++)
    {
        max_lenstr+=str[i];
    }
    return max_lenstr;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string str;
        cin>>str;
        string res=matched_Prefix_Postfix(str);
        if(res=="") {
            cout<<"empty"<<endl;
        }
        else cout<<res<<endl;
    }
    return 0;
}