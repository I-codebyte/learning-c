#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){    

    srand(time(NULL));

    int lower_bound = 1;
    int upper_bound = 100;
    int random_num = ((rand() % (upper_bound - lower_bound + 1)) + lower_bound);

    int input = 0;
    int i = 6;

    do {

        printf("Guess a number between %d and %d....😊\n", lower_bound, upper_bound);
        scanf("%d", &input);

        if (random_num != input && (i > 0)){

            if (input > random_num)
                printf("*****Hint: Too high*****\n");
            else if (input < random_num)
                printf("*****Hint: Too low*****\n");

            printf("Incorrect guess🤨\nYou have %d more try.\n", i);
        }
        i--;

    } while (random_num != input);

    if (random_num == input)
        printf("You won! 😁\n");
    else
        printf("Game Over!😢");

    return 0;
}