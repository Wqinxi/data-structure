#include<iostream>
using namespace std;

struct LNode
{
    int data;
    LNode *next;
    LNode() {next=nullptr;}
};

class Linklist
{
    LNode *head;
    int len;

public:
    Linklist()
    {
        head=new LNode;
        len=0;
    }

    Linklist(int n)
    {
        if(n<=0)
        {
            cout<<"error"<<endl;
        }
        else
        {
            head=new LNode;
            LNode *p=head;
            len=0;
            for(int i=0;i<n;i++)
            {
                LNode *s=new LNode;
                s->data=i+1;
                p->next=s;
                p=p->next;
            }
            p->next=head->next;
        }
    }

    void Show()
    {
        cout<<len<<": ";
        LNode *p=head;
        for(int i=0;i<len;i++)
        {
            p=p->next;
            cout<<p->data;
            if (i < len - 1) cout<<" ";
        }
        cout<<endl;
    }

    int Insert(int i,int data)
    {
        if(i<1||i>len+1)
        {
            cout<<"error"<<endl;
            return 0;
        }
        else
        {
            LNode *p=head;
            for(int j=1;j<i;j++)
            {
                p=p->next;
            }
            LNode *s=new LNode;
            s->data=data;
            s->next=p->next;
            p->next=s;
            len++;   
            return 1;
        }
    }

    void Delete(int i)
    {
        LNode *q;
        LNode *p = head;
        for (int j = 1; j < i; j++)
        {
            p = p->next;
        }
        q = p->next;
        p->next = q->next;
        delete q;
        len--;
    }

    void Cycle(int N,int K,int S)
    {
        LNode *p=head;
        for(int i=0;i<S;i++)
        {
            p=p->next;
        }
        LNode *s=new LNode;

        while(N--)
        {
            for(int i=S;i<S+K-1;i++)
            {
                s=p;
                p=p->next;
            }
            cout<<p->data<<" ";
            s->next=p->next;
            p=s->next;
        }
        cout<<endl;

    }

};

int main()
{
    int t,N,K,S;
    cin>>t;
    while(t--)
    {
        cin>>N>>K>>S;
        Linklist l(N);
        l.Cycle(N,K,S);
    }

    return 0;
}