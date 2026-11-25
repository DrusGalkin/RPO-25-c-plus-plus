#include <iostream>

int main() {
    int a = 10;
    int &a_link = a;

    int* ptr = &a_link;


    int arr[] = {1,3,4,42,2,5};
     for(int i = 0; i < sizeof(arr)/sizeof(arr[0]); i++){
        std::cout << (*ptr + i) << " ";
     }

     // *ptr = arr
     // ptr = arr[0]
     // ptr + 1 => arr[1]

     std::cout << std::endl;

     // sizeof(arr)/sizeof(arr[0]) ==> 24/4 = 6


     for(int *i = arr; i != arr + sizeof(arr)/sizeof(arr[0]); i++) {
        std::cout << (*i) << " ";
     }
}