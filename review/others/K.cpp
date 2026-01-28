#include<iostream>
#include<list>
#include<map>
using namespace std;

struct checkin
{
    string stu;
    int dormnum;
};

int main()
{
    int n;
    cin>>n;
    list<checkin> used;
    list<checkin> avai; 
    map <int,int> ma;
    for(int i=0;i<20;i++){
        ma.insert(pair<int,int>(i+101,1));
    }
    string name;
    int number; 
    checkin student;
    while(n--){
        cin>>name>>number;
        student.stu=name; 
        student.dormnum=number;
        used.push_back(student); // 安排好宿舍
        auto t=ma.find(number);
        t->second=0;
    }

    name="";
    student.stu=name;
    for(auto t=ma.begin();t!=ma.end();t++){
        if(t->second) {
            student.dormnum=t->first;
            avai.push_back(student); // 排好空闲宿舍
        }
    }

    int m;
    cin>>m;
    string operation;
    while(m--){
        cin>>operation;
        if(operation=="assign"){
            cin>>name;
            number=avai.begin()->dormnum;
            student.stu=name;
            student.dormnum=number;
            for(auto t=used.begin();t!=used.end();t++){
                if(number<t->dormnum){
                    used.insert(t,student);
                    break;
                }
            }
            avai.pop_front();
        }
        
        else if(operation=="return"){
            cin>>number;
            student.stu="";
            student.dormnum=number;
            for(auto t=used.begin();t!=used.end();t++){
                if(number==t->dormnum){
                    used.erase(t);
                    break;
                }
            }
            avai.push_back(student);
        }
        else if(operation=="display_free"){
            auto t=avai.begin();
            cout<<t->dormnum;
            for(t++;t!=avai.end();t++){
                cout<<"-"<<t->dormnum;
            }
            cout<<endl;
        }
        else if(operation=="display_used"){
            auto t=used.begin();
            cout<<t->stu<<"("<<t->dormnum<<")";
            for(t++;t!=used.end();t++){
                cout<<"-"<<t->stu<<"("<<t->dormnum<<")";
            }
            cout<<endl;
        }
    }

    return 0;
}