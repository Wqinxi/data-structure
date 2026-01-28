#include<string>
#include<iostream>
using namespace std;

void getnext(string T,int next[])
{
    int j = 0, k = -1;
    next[j] = k;
    while(j < T.length() - 1)
    {
        if(k == -1 || T[j] == T[k]) {
            j++,k++;
            next[j] = k;
        }
        else k = next[k];
    }
};

 int kmp(string s, string t, int next[])
{
    int i,j;
    getnext(t, next);
    for(i=0, j=0; i < s.length() && j < (int) t.length();)
    {
        if(j == -1 || s[i] == t[j]) {
            i++,j++;
        }
        else j = next[j];
    }
    if(j == t.length())
        return i - j + 1;
    return -1;
};

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string mainstr, substr;
        cin >> mainstr >> substr;

        int len = substr.length();
        int *next = new int [len];
        int res = kmp(mainstr, substr, next);
        
        for(int i=0;i<len;i++)
            cout<<next[i]<<" ";
        if(res != -1)
            cout<< endl << res <<endl;
        else cout<< endl << "0" <<endl;
    }
    return 0;
}