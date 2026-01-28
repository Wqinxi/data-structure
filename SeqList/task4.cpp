#include<bits/stdc++.h>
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
    
    void Movepos(int dir,int count)
    {
        reverse(list+1, list+length+1);
        if(dir)
        {
            reverse(list+1, list+count+1);
			reverse(list+count+1, list+length+1);
        }
        else
        {
            reverse(list+1, list+length-count+1);
			reverse(list+length-count+1, list+length+1);
        }
        for(int i=1;i<=length;i++)
        {
            cout<<list[i]<<" ";
        }
        cout<<endl;
    }
};

int main()
{
    int n;
    cin>>n;
    Seqlist l(n);

    for(int i=0;i<2;i++)
	{
		int dir, count;
		cin>>dir>>count;
		l.Movepos(dir, count);
	}
   
    return 0;
}