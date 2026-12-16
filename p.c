#include <stdio.h>
#include <string.h>

int main(void){

    char arr[5] = "Pole";
    char arr1[5] = {'B', 'o', 'o', 'k'};

    printf("length of arr: %zu\n", sizeof(arr)/sizeof(arr[0]));
    printf("length of arr with strlen: %zu\n", strlen(arr));

    printf("arr: %s\narr1: %s\n", arr, arr1);

    return 0;   
}