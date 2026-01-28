#include<iostream>
using namespace std;

#define Maxlength 1000

int max(int a, int b) {
    return a > b ? a : b;
}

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
            cout<<length<<" ";
            for(int i=1;i<=length;i++)
            {
                cout<<list[i]<<" ";
            }
            cout<<endl;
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
            cout<<length<<" ";
            for(int i=1;i<=length;i++)
            {
                cout<<list[i]<<" ";
            }
            cout<<endl;
            return 1;
        }
    }

    void Find(int pos){
        if(pos<1||pos>length)
        {
            cout<<"error"<<endl;
        }
        else{
            cout<<list[pos]<<endl;
        }
    }
};

int main()
{
    int n,pos,data;
    cin>>n;
    Seqlist l(n);
    
    cin>>pos>>data;
    l.Insert(pos,data);
    cin>>pos>>data;
    l.Insert(pos,data);

    cin>>pos;
    l.Delete(pos);
    cin>>pos;
    l.Delete(pos);

    cin>>pos;
    l.Find(pos);
    cin>>pos;
    l.Find(pos);
    
    return 0;
}