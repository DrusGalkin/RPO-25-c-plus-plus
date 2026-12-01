#include <iostream>

using namespace std;

struct Student{
    string name;
    int age;
  
    private:
        void song() {

        };

        void chengeName() {
            this->name = "vguhjklp";
        }

    public:

        void print()
        {
            cout << "Hello! My name is " << name << endl;
        }


};

struct Cat{
    string name;
    string gender;
    int age;
};

// Реализовать структуру точки (Point) c полями x, y 
// Вывести на экран их текстовое представление 
// Point pt = {4, 10}; pt.print()
// Создать 3 точки

// Реализовать структуру человека, с полями name, age, height


int main() {
    Student sd = {"Oleg", 20};

    sd.print();

    Cat ct = {"bars", "man", 3};


    cout << ct.name << endl; 
    
}