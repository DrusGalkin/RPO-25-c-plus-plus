#include <iostream>
using namespace std;

int search(int left, int rigth, int mid, int search_num, int nums[] );

int main() {

   int numbers[] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,35,36,37,38,39,40,41,42,43,44,45,46,47,48,49,50,51,52,53,54,55,56,57,58,59,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,75,76,77,78,79,80,81,82,83,84,85,86,87,88,89,90,91,92,93,94,95,96,97,98,99,100,101,102,103,104,105,106,107,108,109,110,111,112,113,114,115,116,117,118,119,120,121,122,123,124,125,126,127,128,129,130,131,132,133,134,135,136,137,138,139,140,141,142,143,144,145,146,147,148,149,150,151,152,153,154,155,156,157,158,159,160,161,162,163,164,165,166,167,168,169,170,171,172,173,174,175,176,177,178,179,180,181,182,183,184,185,186,187,188,189,190,191,192,193,194,195,196,197,198,199,200};
    
   int search_num{}; 
   int result = 0;
   std::cin >> search_num;

   int dd = (sizeof(numbers)) / sizeof(numbers[0]);
    if (search_num >= numbers[dd-1]){
            std::cout << "Вы выбрали число больше , чем есть в массиве!";
            return 0;
        }

        int mid = dd / 2;
        int left = 0;
        int right = (sizeof(numbers)) / sizeof(numbers[0]);
        if (search_num == mid){
           return search_num;
        }
        
        if (search_num  > numbers[mid]){
            result = search(mid,right,mid,search_num,numbers);
        } else{
            result = search(left,right,mid,search_num,numbers);
        }
    
        cout << result;
}

int search(int left, int right, int mid, int search_num, int nums[] ) {
    int tmp[right - mid] {};
    int count = 0;
    int tmp_right = sizeof(tmp) / sizeof(tmp[0]);
    

    if(tmp_right == 1){
        if(nums[0] == search_num){
            return search_num;
        }else{
            return -1;
        }
    }

    for (int i = left;i < right; i++){
        tmp[count++] = nums[i];
    }
    
    for (int i = 0; i < tmp_right; i++){
        if (tmp[tmp_right/2] == search_num){
            return search_num;
        }else{ 
            return search(left,right,mid,search_num,tmp);

        } 
    }
    return -1;
};
    
