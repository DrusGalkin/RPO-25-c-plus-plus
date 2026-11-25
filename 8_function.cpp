#include <iostream>

using namespace std;

int summator(int a, int b);
void squeare(int &num);
void print(string str);
void print(string str, int args);

int main() {
    int a = 2;

    cout << a << endl;

    /*
        int a = 10;

        squeare(a); --> squeare(int &num = a);
    
    */

    squeare(a);
    
    cout << a << endl;
    print("Hello", 4);

}

int summator(int a, int b) {
    return a + b;
}

void squeare(int &num) {
    num *= num;
}

void print(string str){
    cout << "**********************\n"<< str << "\n**********************" << endl;
}

void print(int str){
    cout << "**********************\n"<< str << "\n**********************" << endl;
}

void print(string str, int args){
    for( int i {}; i < args; i++) {
    cout << "**********************\n"<< str << "\n**********************" << endl;
    }
    
}