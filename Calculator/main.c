#include <stdio.h>

float add(float a, float b);
float minus(float a, float b);
float mult(float a, float b);
float div(float a, float b);
float power(float a, int b);


int main(void){

    int operation;
    float num1, num2;

    do {

        printf("1. Addition \n2. Subtraction \n3. Multiplication \n4. Division \n5. Power \n6. Exit\n");
        printf("Enter Operation to perform: ");
        scanf("%d", &operation);

        switch (operation){
            case 1:
                printf("-------------\n");
                printf("Addition\n");
                printf("-------------\n");
                printf("Enter two numbers: \n");
                scanf("%f%f", &num1, & num2);
                printf("Result: %f\n", add(num1, num2));
                break;
            case 2:
                printf("-------------\n");
                printf("Subtraction\n");
                printf("-------------\n");
                printf("Enter two numbers: \n");
                scanf("%f%f", &num1, & num2);
                printf("Result: %f\n", minus(num1, num2));
                break;
            case 3:
                printf("---------------\n");
                printf("Multiplication\n");
                printf("---------------\n");
                printf("Enter two numbers: \n");
                scanf("%f%f", &num1, & num2);
                printf("Result: %f\n", mult(num1, num2));
                break;
            case 4:
                printf("-------------\n");
                printf("Division\n");
                printf("-------------\n");
                printf("Enter two numbers: \n");
                scanf("%f%f", &num1, & num2);
                if (num2 == 0.0) {
                    printf("Error: cannot be divided by zero\n");
                    break;
                }
                printf("Result: %f\n", div(num1, num2));
                break;
            case 5:
                printf("-------------\n");
                printf("Power\n");
                printf("-------------\n");
                printf("Enter two numbers: \n");
                scanf("%f%f", &num1, & num2);
                printf("Result: %f\n", power(num1, num2));
                break;
            case 6:
                printf("Goodbye\n");
                break;
            default:
                printf("Invalid Operation!\n");
        }

    } while (operation != 6);
    
    
    return 0;
}

float add(float a, float b){
    return a + b;
};

float minus(float a, float b){
    return a - b;
};

float mult(float a, float b){
    return a*b;
}

float div(float a, float b){
    return a/b;
}

float power(float a, int b){
    float result = 1;

    for (int i=0; i < b; i++){
        result = mult(result, a);
    }

    return result;
}