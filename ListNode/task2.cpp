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
        LNode *p=head;
        for(int i=0;i<len;i++)
        {
            p=p->next;
            cout<<p->data<<" ";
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

    int Delete(int i)
    {
        if (i < 1 || i > len)
        {
            cout << "error" << endl;
            return 0;
        }
        else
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
            return 1;
        }
    }

    int Find(int i)
    {
        if (i < 1 || i > len)
        {
            cout << "error" << endl;
            return 0;
        }
        else{
            LNode *p = head;
            while (i--)
            {
                p = p->next;
            }
            return p->data;
        }
    }

    void Combine(Linklist list1,Linklist list2)
    {
        LNode *p=list1.head->next;
        LNode *q=list2.head->next;
        int i=1;
        while(p&&q)
        {
            if(p->data<=q->data)
            {
                Insert(i,p->data);
                i++;
                p=p->next;
            }
            else{
                Insert(i,q->data);
                i++;
                q=q->next;
            }
        }
        while(p)
        {
            Insert(i,p->data);
            i++;
            p=p->next;
        }
        while(q)
        {
            Insert(i,q->data);
            i++;
            q=q->next;
        }
    }
};

int main()
{
    int n,m;
    cin>>n;
    Linklist l1(n);

    cin>>m;
    Linklist l2(m);

    Linklist l;
    l.Combine(l1,l2);
    l.Show();

    return 0;
}