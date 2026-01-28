#include<iostream>
using namespace std;

struct LNode
{
    int num;
    int expo;
    LNode *next;
    LNode(){next=nullptr;}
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
        head = new LNode;
        len=0;
        LNode *p=head;
        for(int i=0;i<n;i++)
        {    
            LNode *s=new LNode;
            p->next=s;
            cin>>s->num>>s->expo;
            len++;
            p=p->next;
        }
    }

    void Show()
    {
        LNode *p=head->next;
        while(p)
        {
            if(!(p->num))
            {
                p=p->next;
                continue;
            }
            if(p->num<0)
            {
                cout<<"("<<p->num<<")";
                if(p->expo<0)
                {
                    cout<<"x^("<<p->expo<<")";
                }
                else if(p->expo>0)
                {
                    cout<<"x^"<<p->expo;
                }
                if(p->next&&(p->next->num!=0)) cout<<" + ";
                if(p->next&&(p->next->num==0)) if((p->next->next)&&(p->next->next->num!=0)) cout<<" + ";
                p=p->next;
                
            }
            else if(p->num>0)
            {
                cout<<p->num;
                if(p->expo<0)
                {
                    cout<<"x^("<<p->expo<<")";
                }
                else if(p->expo>0)
                {
                    cout<<"x^"<<p->expo;
                }
                if(p->next&&(p->next->num!=0)) cout<<" + ";
                if(p->next&&(p->next->num==0)) if((p->next->next)&&(p->next->next->num!=0)) cout<<" + ";
                p=p->next;
            }
            
        }
    }

    void addition(Linklist l1,Linklist l2)
    {
        LNode *p=l1.head->next;
        LNode *q=l2.head->next;
        LNode *n=head;
        while(p&&q)
        {
            LNode *s=new LNode;
            n->next=s;
            if(p->expo==q->expo)
            {       
                s->num=p->num+q->num;
                s->expo=p->expo;
                p=p->next;
                q=q->next;
            }
            else if(p->expo<q->expo){
                s->num=p->num;
                s->expo=p->expo;
                p=p->next;
            }
            else{
                s->num=q->num;
                s->expo=q->expo;
                q=q->next;
            }
            n=n->next;
        }
        while(p){
            LNode *s=new LNode;
            n->next=s;
            s->num=p->num;
            s->expo=p->expo;
            p=p->next;
            n=n->next;
        }
        while(q){
            LNode *s=new LNode;
            n->next=s;
            s->num=q->num;
            s->expo=q->expo;
            q=q->next;
            n=n->next;
        }
        
    }
};

int main()
{
    int t,n,m;
    cin>>t;
    while(t--)
    {
        cin>>n;
        Linklist l1(n);
        l1.Show();
        cout<<endl;

        cin>>m;
        Linklist l2(m);
        l2.Show();
        cout<<endl;

        Linklist l;
        l.addition(l1,l2);
        l.Show();
        cout<<endl;
    }
}