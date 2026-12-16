#include <stdio.h>

int mult_table();
void print_pyramide();
void pattern_gen(size_t len);
void print_diamond();
int factorial(size_t num);
void pascal_tri(int n);

int main(void){

    int input = 0;

    printf("1. Print Multiplication Table\n2. Print a Pyramide\n3. Print a Diamond\n4. Print Pascal's Triangle\n5. Exit\n");
    printf("Enter a pattern to perform: ");
    if(scanf("%d", &input) != 1 || input == 0){
        printf("Invalid Input!");
        return 1;
    }

    switch(input){
        case 1:
            mult_table();
            break;
        case 2:
            print_pyramide();
            break;
        case 3:
            print_diamond();
            break;
        case 4:
            int choice = 0;
            printf("Enter power: ");
            if(scanf("%d", &choice) != 1 || choice == 0){
                printf("Invalid Input!");
                return 1;
            }
            pascal_tri(choice);
            break;
        default:
            break;
    }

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

void print_pyramide(){

    int base_length = 0;

    printf("Enter base length(odd): ");
    if (scanf("%d", &base_length) != 1 || base_length <= 0){
        printf("Enter a real number\n");
        return;
    }
    pattern_gen(base_length);

}

void pattern_gen(size_t len){

    int sp = len/2;

    for(size_t i = 1; i <= len; i += 2){
        size_t space = 0;

        while(space < sp){
            printf(" ");
            space++;
        }
        sp--;

        size_t j = 0;
        while(j < i){
            printf("#");
            j++;
        }
        printf("\n");

    }
    
}

void print_diamond(){

    int base_length = 0;

    printf("Enter diagonal length(odd): ");
    if (scanf("%d", &base_length) != 1 || base_length <= 0){
        printf("Enter a real number\n");

        return;
    }

    pattern_gen(base_length);
    size_t sp = 0;

    for(int d = base_length - 2; d > 0; d -= 2){
        sp++;
        size_t space = 0;
        while(space < sp){
            printf(" ");
            space++;
        }

        size_t j = 0;
        while(j < d){
            printf("#");
            j++;
        }
        printf("\n"); 

    }
}

int factorial(size_t num){
    if(num == 0){
        return 1;
    }

    int result = 1;
    for(size_t i = 0; i < num; i++){
        if(num == 1) 
            result = num;
        else
            result *= (num-i);
    }
    return result;
}

void pascal_tri(int n){
    for(size_t e = 1; e <= n; e++){
        int r = 0;
        if(e == 1)
            printf("%d", 1);
        else{
            while(r<=e){
                int nCr = factorial(e)/(factorial(e-r)*factorial(r));
                printf("%d\t", nCr);
                r++;
            }
        }
        printf("\n");
    }
}