#include <iostream>
#include<list>
#include <algorithm>
using namespace std;

struct dorm
{
    string name;
    int num;
};

bool setnum(dorm &a,dorm &b)
{
    return a.num<b.num;
}

int main()
{
    int n,m;
    cin>>n;
    list<dorm> dorm_alr;
    list<dorm> dorm_avai;

    dorm temp;

    temp.name="";
    for(int i=0;i<20;i++)
    {
        temp.num=101+i;
        dorm_avai.push_back(temp);
    }
 
    for(int i=0;i<n;i++)
    {
        cin >> temp.name >> temp.num;  
        dorm_alr.push_back(temp);
        dorm_avai.remove_if([temp](dorm item)->bool{return item.num == temp.num;});
        // for (auto it = dorm_avai.begin(); it != dorm_avai.end(); ++it)
        // {
        //     if((*it).num==temp.num)
        //     {
        //         auto tempIter = it;
        //         dorm_avai.erase(tempIter);

        //     }
        // }
    }

    cin>>m;
    string oper;

    while(m--)
    {
        cin>>oper;
        if(oper=="assign")
        {
            if (!dorm_avai.empty()) 
            {  
                string name;  
                cin >> name;  
                dorm temp = dorm_avai.front();  
                dorm_avai.pop_front();  
                temp.name = name;  
                dorm_alr.push_back(temp);  
            }  
        }

        if(oper=="return")
        {
            int num;
            cin>>num;
            for (auto it = dorm_alr.begin(); it != dorm_alr.end(); ++it)
            {
                if((*it).num==num)
                {
                    dorm_avai.push_back(*it);
                    
                }
            }
            dorm_alr.remove_if([num](dorm item)->bool{return item.num == num;});

        }

        if(oper=="display_free")
        {
            for (auto it = dorm_avai.begin(); it != dorm_avai.end(); ++it)
            {
                if (it != dorm_avai.begin())
                    cout << "-"; 
                cout << (*it).num;  
            }
            cout<<endl;
        }

        if(oper=="display_used")
        {
            dorm_alr.sort(setnum);  
            for(auto it = dorm_alr.begin(); it != dorm_alr.end(); ++it)
            {
                if (it != dorm_alr.begin())
                    cout << "-";
                cout << (*it).name << "(" << (*it).num << ")";  
            }
            cout<<endl;
        }
    }

    return 0;
}