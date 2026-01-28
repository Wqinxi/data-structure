#include<iostream>
#include<algorithm>
using namespace std;

#define Maxlength 1000


struct Stock
{
    int year;
    int month;
    int day;
    int price1;
    int price2;
    Stock(){}
    Stock(int y, int m, int d, int p1, int p2)
    : year(y), month(m), day(d), price1(p1), price2(p2) {}
};


class Seqlist
{
    int length;
    Stock list[Maxlength];
public:
    Seqlist()
    :length(0){}
    void add(Stock s){
        list[length++] = s;
    }

    static bool cmp(const Stock &s1, const Stock &s2) {
        return (s1.year*10000+s1.month*100+s1.day)<(s2.year*10000+s2.month*100+s2.day);
    }

    void Sort(){
        sort(list, list + length, cmp);
    }
    
    void Show(int M,int open){
        if(open)
        {
            for(int i=M-1;i<length;i++)
            {
                int sum1 = 0, sum2 = 0;
                for (int j = i - M + 1; j <= i; ++j){
                    sum1 += list[j].price1;
                    sum2 += list[j].price2;
                }
                cout<<list[i].year<<"/"<<list[i].month<<"/"<<list[i].day<<" open "
                << sum1 / M <<" " << sum2 / M <<endl;
            }
        }
        else{
            for(int i=M-1;i<length;i++)
            {
                int sum1 = 0, sum2 = 0;
                for (int j = i - M + 1; j <= i; ++j){
                    sum1 += list[j].price1;
                    sum2 += list[j].price2;
                }
                cout<<list[i].year<<"/"<<list[i].month<<"/"<<list[i].day<<" close "
                << sum1 / M <<" " << sum2 / M <<endl;
            }
        }
    }
};

int main()
{
    int N,M;
    cin>>N>>M;

    Seqlist openlist;
    Seqlist closelist;

    for(int i=0;i<N;i++)
    {
        int y, m, d, p1, p2;
        string state;
        scanf("%d/%d/%d", &y, &m, &d);
        cin >> state >> p1 >> p2;
        Stock s(y, m, d, p1, p2);
        if (state == string("open")){
            openlist.add(s);
        } else if (state == string("close")){
            closelist.add(s);
        }
    }

    openlist.Sort();
    closelist.Sort();

    openlist.Show(M,1);
    closelist.Show(M,0);

    return 0;
}
