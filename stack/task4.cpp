#include<iostream>
#include<iomanip>
#include<string>
#include<map>
#include<stack>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        map<char,int> opmap {{'#',0},{'+',2},{'-',2},{'*',3},{'/',3},{'(',1},{')',1}};
        stack <double> number;
        stack <char> oper;
        oper.push('#');
        char op;
        double res=0;

        string str;
        cin>>str;

        for(int i=0;i<str.length();i++)
        {     
            if(str[i]-'0'>=0 && str[i]-'0'<10)
            {
                double num = 0;
                while (str[i]-'0'>=0 && str[i]-'0'<10) {
                    num = num * 10 + str[i] - '0';
                    i++;
                }
                if (str[i] == '.') {
                    double base = 0.1;
                    i++;
                    while (str[i] - '0' >= 0 && str[i] - '0' < 10) {
                        num += base * (str[i] - '0');
                        i++;
                        base *= 0.1;
                    }
                }
                number.push(num);
                i--;
            }
            else 
            {
                while(!oper.empty() && oper.top() != '(' && number.size() >= 2 &&(opmap.at(oper.top())>=opmap.at(str[i])))
                {
                    op=oper.top();
                    oper.pop();

                    double num1=number.top();
                    number.pop();
                    double num2=number.top();
                    number.pop();
                    if(op=='+') res=num1+num2;
                    if(op=='-') res=num2-num1;
                    if(op=='*') res=num1*num2;
                    if(op=='/') res=num2/num1;
                    number.push(res);
                }
                if (str[i] ==')')
                    oper.pop();
                else 
                    oper.push(str[i]);
            }
        }

        cout<<fixed << setprecision(4)<< res<<endl;
    }
    return 0;
}