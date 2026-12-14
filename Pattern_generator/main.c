#include <stdio.h>

int mult_table();
void shape();

int main(void){

    shape();

    return 0;
}

int mult_table(){

    int start = 0, end = 0;

    printf("Enter start number: ");
    if (scanf("%d", &start) != 1 || start <= 0){
        printf("Enter a real number\n");

        return 1;
    }

    printf("Enter end number: ");
    if (scanf("%d", &end) != 1 || start <= 0){
        printf("Enter a real number\n");

        return 1;
    }

    if (start > end){
        printf("Starting number must be less then ending number.");
        return 1;
    }

    printf("\n\tMultiplication Table %zu to %zu\n", start, end);
    printf("----------------------------------------------------------\n");

    for(size_t i = 1; i <= 12; i++){

        for(size_t j = 0; j < (end - start + 1); j++){

            int multiplier = start + j;

            printf("%d * %d = %d\t", multiplier, i, multiplier * i);

        }
        printf("\n");
    }

    printf("\n");
}

void shape(){

    int base_length = 0;

    printf("Enter base length (odd): ");
    if (scanf("%d", &base_length) != 1 || base_length <= 0){
        printf("Enter a real number\n");

        return;
    }

    int sp = base_length/2;

    for(size_t i = 1; i <= base_length; i++){

        size_t j = 0;
        while(j < i){
            printf("#");
            j++;
        }
        printf("\n");

    }

}
