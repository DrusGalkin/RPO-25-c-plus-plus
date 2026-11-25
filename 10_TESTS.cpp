#include <iostream>
using namespace std;

int iteration_valery(int r[], int size, int index) {
    if (size == index) {
        return 0;
    }
    return r[index] + iteration_valery(r, size, ++index);
}

int iteration_max(int r[], int size, int index=0) {
    if (index == size) {
        return r[index];
    }
    int res = iteration_max(r, size, index+1);
    return (r[index] > res) ? res : r[index];
    
}

int main ()
{
    int numbers[] = {-1,-2,-3,-4,-5,-6,-7,8};
    cout << iteration_max(numbers,size(numbers));
    
    
    
}
