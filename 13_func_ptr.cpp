#include <iostream>

using namespace std;

using Operatins = int (*)(int, int);
using BAD_STRING = char[];

int sum(int a, int b);
int mul(int a, int b);
int max(int a, int b);
int min(int a, int b);

int apply(int a, int b, Operatins op);

int main() {
    Operatins op;

    BAD_STRING str = "gfvyl,";

    op = sum;
    cout << "Sum - " << op(1, 2) << endl;

    op = mul;
    cout << "Mul - " << op(2, 2) << endl;

    /*
        arr = { 1, 2, 3 , 4}

        ops[] = { sum, mul }

        for(int op : ops) {
            for (int el : arr) {
                op(el)
            }
        }
    */

    cout 
        <<
            apply(2, 5, sum)
        <<
    endl;

    Operatins ops[] = { sum, mul, max, min };

    int 
        one = 10, 
        two = -9;

    // for-each 
    for(Operatins op : ops) {
        op(
            one, 
            two
        );
    }

    // for-i
    for(int i = 0; i < sizeof(ops)/sizeof(ops[0]); i++) {
        ops[i](
            one, 
            two
        );
    }
}

int min(int a, int b) {
    cout << "Min - " << ((a > b) ? b : a) << endl;
    return (a > b) ? b : a;
}

int max(int a, int b) {
    cout << "Max - " << ((a < b) ? b : a) << endl;
    return (a < b) ? b : a;
}

int sum(int a, int b) {
    cout << "Sum - " << (a + b) << endl;
    return a + b;
}

int mul(int a, int b) {
    cout << "Mul - " << (a * b) << endl;
    return a * b;
}

int apply(int a, int b, Operatins op) {
    return op(a, b);
}