#include<iostream>
#include<queue>
#include<stack>
#include<string>

using namespace std;

struct Token {
    bool isDigit;
    int  val;
};

static const char PRECEDE_POLISH[7][7]= {
    {'<', '<', '<', '<', '<', '>', '>'},
    {'<', '<', '<', '<', '<', '>', '>'},
    {'>', '>', '<', '<', '<', '>', '>'},
    {'>', '>', '<', '<', '<', '>', '>'},
    {'<', '<', '<', '<', '<', '=', ' '},
    {'>', '>', '>', '>', ' ', '>', '>'},
    {'<', '<', '<', '<', '<', ' ', '='}
};

static const char PRECEDE_REV_POLISH[7][7]= {
    {'>', '>', '<', '<', '<', '>', '>'},
    {'>', '>', '<', '<', '<', '>', '>'},
    {'>', '>', '>', '>', '<', '>', '>'},
    {'>', '>', '>', '>', '<', '>', '>'},
    {'<', '<', '<', '<', '<', '=', ' '},
    {'>', '>', '>', '>', ' ', '>', '>'},
    {'<', '<', '<', '<', '<', ' ', '='}
};

// 检查是否运算符，是返回索引，否则返回-1
int checkOPTR(char c) {
    switch (c) {
        case '+': return 0;
        case '-': return 1;
        case '*': return 2;
        case '/': return 3;
        case '(': return 4;
        case ')': return 5;
        case '#': return 6;
        default:  return -1;
    }
}

void genToken(stack<Token> &stk, queue<Token> &que,string s) {
    Token token;
    int pos = 0;

    string digit="";
    while (pos < s.length()) {
        char c = s.at(pos++);
        if (isdigit(c)) {
            digit.push_back(c);
        } else {
            if (!digit.empty()) {
                token.isDigit = true;
                token.val = stoi(digit);
                digit = "";
                stk.push(token);
                que.push(token);
            } 
            token.isDigit = false;
            token.val = c;
            stk.push(token);
            que.push(token);
        }
    }
    if (!digit.empty()) {
        token.isDigit = true;
        token.val = stoi(digit);
        stk.push(token);
        que.push(token);
    } 
}

void polishShow(stack<Token> tokenStack) {
    stack<char> optr;
    stack<Token> opnd;

    optr.push('#');
    while (!optr.empty() && !tokenStack.empty()) {
        Token token = tokenStack.top();
        if (!token.isDigit) {
            if (token.val == '(') {
                token.val = ')';
            } else if (token.val == ')') {
                token.val = '(';
            }
            int toi = checkOPTR(optr.top());
            if (toi >= 0) {
                int roi= checkOPTR(token.val);
                switch (PRECEDE_POLISH[toi][roi]) {
                    case '>':        // 栈顶算符优先级大于新读入算符
                        opnd.push({false, optr.top()});
                        optr.pop();
                        break;
                    case '<':
                        optr.push(token.val);
                        tokenStack.pop();
                        break;
                    case '=':
                        optr.pop();
                        tokenStack.pop();
                        break;
                    default:
                        cout << "error!";
                }
            } else {
                cout << "error!";
            }
        } else {
            opnd.push({true, token.val});
            tokenStack.pop();
        }
    }

    while (!optr.empty() && optr.top()!='#') {
        opnd.push({false, optr.top()});
        optr.pop();
    }
    if (!opnd.empty()) {
        Token t = opnd.top();
        if (t.isDigit) {
            cout << t.val;
        } else {
            cout << (char)(t.val);
        }
        opnd.pop();
    }
    while (!opnd.empty()) {
        Token t = opnd.top();
        if (t.isDigit) {
            cout << ' ' << t.val;
        } else {
            cout << ' ' << (char)(t.val);
        }
        opnd.pop();
    }
}

void revPolishShow(queue<Token> tokenQueue) 
{
    stack<char> optr;

    optr.push('#');
    while (!optr.empty() && !tokenQueue.empty()) {
        Token token = tokenQueue.front();
        if (!token.isDigit) {
            int toi = checkOPTR(optr.top());
            if (toi >= 0) {
                int roi= checkOPTR(token.val);
                switch (PRECEDE_REV_POLISH[toi][roi]) {
                    case '>':        // 栈顶算符优先级大于新读入算符
                        cout << (char)optr.top() << ' ';
                        optr.pop();
                        break;
                    case '<':
                        optr.push(token.val);
                        tokenQueue.pop();
                        break;
                    case '=':
                        optr.pop();
                        tokenQueue.pop();
                        break;
                    default:
                        cout << "error!";
                }
            } else {
                cout << "error!";
            }
        } else {
            cout << token.val << ' ';
            tokenQueue.pop();
        }
    }

     while (!optr.empty() && optr.top() != '#') {
        cout << (char)optr.top();
        optr.pop();
        if (!optr.empty() && optr.top() != '#') {
            cout << ' ';
        }
    }
}

int main()
{
    int num;
    cin >> num;

    while (num--) {
        stack<Token> tokenStack;
        queue<Token> tokenQueue;
        string s;
        cin>>s;

        genToken(tokenStack, tokenQueue,s);

        polishShow(tokenStack);
        cout << endl;
        revPolishShow(tokenQueue);
        if(num) cout<<endl<<endl;
        else cout<<endl;
    }
    return 0;
}
