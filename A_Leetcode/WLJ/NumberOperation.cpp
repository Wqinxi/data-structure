#include <cmath> 
#include <cstring>

// 最大公因数（最大公约数）
int gcd(int a, int b){
    return (b == 0)? a: gcd(b, a % b);
}

// a   b   a % b
// 16  12  4
// 12  4   0
// 4   0
// return 4

// 最小公倍数
int lcm(int a, int b){
    return a * b / gcd(a, b);
}

// (16 / 4) * (12 / 4) * 4
// (a / gcd(a, b)) * (b / gcd(a, b)) * gcd(a, b)

// 判断素数

bool isPrime(int n){
    for(int i = 2; i <= sqrt(n); ++i){
        if(n % i == 0)
            return false;
    }
    return true;
}

// N以内素数个数

int primes1(int N){
    int cnt = 0;
    for(int i = 2; i <= N; ++i)
        if(isPrime(i))
            ++cnt;
    return cnt;
}

const int MAX = 1000 *1000;
bool notPrimes[MAX];   // 0 为素数， 1 不为素数

int primes2(int N){
    memset(notPrimes, 0, sizeof(notPrimes));
    int cnt = 0;
    for(int i = 2; i <= N; ++i){
        if(notPrimes[i])
            continue;
        ++cnt;
        for(int j = i; j <= N; j += i)
            notPrimes[j] = true;
    }
    return cnt;
}