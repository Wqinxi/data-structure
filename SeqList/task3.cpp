#include<iostream>
using namespace std;

#define Maxlength 1000

class Seqlist
{
    int length=0;
    int list[Maxlength]={0};
public:

    void Combine(int n,int *l1,int m,int *l2)
    {
        int flag1=0,flag2=0;
        int index=1,length=n+m;
        while(flag1<n&&flag2<m)
        {
            if(l1[flag1]<=l2[flag2]){
                list[index]=l1[flag1];
                index++;
                flag1++;
            }
            else{
                list[index]=l2[flag2];
                index++;
                flag2++;
            }
        }
        while(flag1<n)
        {
            list[index]=l1[flag1];
                index++;
                flag1++;
        }
        while(flag2<m)
        {
            list[index]=l2[flag2];
                index++;
                flag2++;
        }
        cout<<length<<" ";
        for(int i=1;i<=length;i++)
        {
            cout<<list[i]<<" ";
        }
    }
};

int main()
{
    int n,m;
    Seqlist l;

    cin>>n;
    int *l1=new int[n];
    for(int i=0;i<n;i++)
    {
        cin>>l1[i];
    }

    cin>>m;
    int *l2=new int[m];
    for(int i=0;i<m;i++)
    {
        cin>>l2[i];
    }

    l.Combine(n,l1,m,l2);

    return 0;
}