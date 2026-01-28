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
            len=0;
            int num;
            for(int i=0;i<n;i++)
            {
                cin>>num;
                Insert(i+1,num);
            }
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

    void Deleterep()
    {
        LNode *p=head->next;
        while(p)
        {
            LNode *q=p;
            while(q->next)
            {
               if(p->data==q->next->data)
               {
                   LNode *s=q->next;
                   q->next=s->next;
                   delete s;
                   len--;
               }else{
                q=q->next;
               }
               
            } 
            p=p->next;
        }
    }

};

int main()
{
    int t,n;
    cin>>t;
    while(t--)
    {
        cin>>n;
        Linklist l(n);
        l.Deleterep();
        l.Show();
    }

    return 0;
}