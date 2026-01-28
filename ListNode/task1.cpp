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
            LNode *p=head;
            for(int i=0;i<len;i++)
            {
                p=p->next;
                cout<<p->data<<" ";
            }
            cout<<endl;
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
};

int main()
{
    int n;
    cin>>n;
    Linklist l(n);

    int data,pos,res;
    cin>>pos>>data;
    res=l.Insert(pos,data);
    if(res) l.Show();
    
    cin>>pos>>data;
    res=l.Insert(pos,data);
    if(res) l.Show();

    cin>>pos;
    res=l.Delete(pos);
    if(res) l.Show();
    cin>>pos;
    res=l.Delete(pos);
    if(res) l.Show();

    int i;
    cin>>i;
    res=l.Find(i);
    if(res)
    {
        cout<<res<<endl;
    }
    
    cin>>i;
    res=l.Find(i);
    if(res)
    {
        cout<<res<<endl;
    }


    return 0;
}