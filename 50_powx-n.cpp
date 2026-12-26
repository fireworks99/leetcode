#include <iostream>
using namespace std;

double myPow(double x, long n) {
    if(n == 0) {
        return 1;
    } else if(n < 0) {
        return 1 / myPow(x, -n);
    } else {
        double half = myPow(x, n >> 1);
        if(n % 2 == 0) {
            return half * half;
        } else {
            return half * half * x;
        }
    }
}

int main() {
    {
        double x = 2.00000;
        int n = 10;
        cout << myPow(x, n) << '\n';
    }
    {
        double x = 2.10000;
        int n = 3;
        cout << myPow(x, n) << '\n';
    }
    {
        double x = 2.00000;
        int n = -2;
        cout << myPow(x, n) << '\n';
    }
    return 0;
}