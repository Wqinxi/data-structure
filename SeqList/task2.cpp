#include<iostream>
using namespace std;

#define Maxlength 1000

class Seqlist
{
    int length=0;
    int list[Maxlength];
public:

    Seqlist(int n)
    {
        for(int i=1;i<=n;i++)
        {
            cin>>list[i];
            length++;
        }
        cout<<length<<" ";
        for(int i=1;i<=n;i++)
        {
            cout<<list[i]<<" ";
        }
        cout<<endl;
    }

    int Insert(int pos,int data)
    {
        if(pos<1||pos>length+1){
            cout<<"error"<<endl;
            return 0;
        }
        else{
            for(int i=length;i>=pos;i--)
            {
                list[i+1]=list[i];
            }
            list[pos]=data;
            length++;
            return 1;
        }
    }

    int Delete(int pos)
    {
        if(pos<1||pos>length){
            cout<<"error"<<endl;
            return 0;
        }
        else{
            for(int i=pos;i<length;i++)
            {
                list[i]=list[i+1];
            }
            length--;
            return 1;
        }
    }

    void multiinsert(int i, int n, int item[])
    {
        for(int j=0;j<n;j++)
        {
            int res=Insert(i,item[j]);
            i++;
        }
        cout<<length<<" ";
        for(int j=1;j<=length;j++)
        {
            cout<<list[j]<<" ";
        }
        cout<<endl;
    }

    void multidel(int i, int n)
    {
        for(int j=0;j<n;j++)
        {
            int res=Delete(i);
        }
        cout<<length<<" ";
        for(int j=1;j<=length;j++)
        {
            cout<<list[j]<<" ";
        }
        cout<<endl;
    }

    
};

int main()
{
    int n,i,k;
    cin>>n;
    Seqlist l(n);
    
    cin>>i>>k;
    int *item=new int[k];
    for(int j=0;j<k;j++)
    {
        cin>>item[j];
    }
    l.multiinsert(i,k,item);

    cin>>i>>k;
    l.multidel(i,k);
    
    return 0;
}