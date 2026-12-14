#include <stdio.h>

typedef struct
{
    char pair1[20];
    char pair2[20];
    double factor;
} Units;

void length_converter();
void weight_converter();
void temperatur_converter();
void currency_converter();
void magic(int su,double value, Units pair);
void buf_cleaner();


int main(void){

    char *parameters[] = {"Length", "Weight", "Temperature", "Currency"};
    int input = 0;

    do{
        
        printf("----------------------\n");
        printf("----Unit Converter----\n");
        printf("----------------------\n");
        printf("1. %s\n2. %s\n3. %s\n4. %s\n5. Exit\n", parameters[0], 
                                                        parameters[1],
                                                        parameters[2],
                                                        parameters[3]);
        printf("Enter your choice: ");
        if((scanf("%d", &input)) != 1){
            buf_cleaner();
            printf("Invalid input! Enter a number.\n");
            continue;
        };

        switch (input)
        {
        case 1:
            /* Length Conversion */
            length_converter();
            break;
        case 2:
            /* Weight Conversion */
            weight_converter();
            break;
        case 3:
            /* Temperature Conversion */
            temperatur_converter();
            break;
        case 4:
            /* Currency Conversion */
            currency_converter();
            break;
        case 5:
            printf("Goodbye!\n");
            break;
        
        default:
            printf("Invalid Input!\n\n");
            break;
        }

    } while (input != 5);

    return 0;
}

void length_converter(){

    Units len_pair[] = {
        {"meter", "centimeter", 0.01},
        {"meter", "kilometer", 1000},
        {"meter", "mile", 1609.34}
    };

    double value = 0;
    int su = 0;
    int choice = 0;

    do{

        printf("1. Meter <-------> Centimeter\n2. Meter <-------> Kilometer\n3. Meter <-------> Mile\n4. Back\n");
        printf("Enter pair number: ");
        if(!(scanf("%d", &choice))){
            buf_cleaner();
            printf("Invalid input! Enter a number.\n");
            continue;
        };

        switch (choice)
        {
        case 1:
            /* Meter <-------> Centimeter */
            magic(su, value, len_pair[0]);
            break;
        case 2:
            /* Meter <-------> Kilometer */
            magic(su, value, len_pair[1]);
            break;
        case 3:
            /* Meter <-------> Mile */
            magic(su, value, len_pair[2]);
            break;     
        case 4:
            printf("*****************************\n");
            break;
        default:
            printf("Please enter a valid pair number.\n\n");
            printf("*********************************\n");
            break;
        }

    } while( choice != 4 );

}

void magic(int su,double value, Units pair){

    do{
        printf("1. %s\n2. %s\n3. Back\n", pair.pair1, pair.pair2);
        printf("Enter source unit number: ");
        if(!(scanf("%d", &su))){
            buf_cleaner();
            printf("Invalid input! Enter a number.\n");
            continue;
        };

        if (su < 1){
            printf("Please enter a valid source unit number.\n\n");
            printf("*********************************\n");
            continue;
        }

        if(su > 3){
            printf("Please enter a valid source unit.\n");
            printf("*********************************\n\n");
            continue;
        }

        if (su == 3) {
            printf("*********************************\n\n");
            continue;
        }

        printf("Enter value: ");
        if(!(scanf("%lf", &value))){
            buf_cleaner();
            printf("Please enter a valid number.\n");
            continue;
        };

        if(su == 1){
            printf("%.2lf %ss = %.2lf %ss\n", value, pair.pair1, value/pair.factor, pair.pair2);
        } else{
            printf("%.2lf %ss = %.2lf %ss\n", value, pair.pair2, value*pair.factor, pair.pair1); 
        }

    } while (su != 3);

}

void buf_cleaner(){
    int ch;
    while((ch = getchar()) != '\n' && ch != EOF);
}

void weight_converter(){

    Units weight_pair[] = {
        {"gram", "kilogram", 1000},
        {"gram", "pound", 453.6}
    };

    double value = 0;
    int choice = 0;
    int su = 0;

    do {
        printf("1. Gram <-------> Kilogram\n2. Gram <-------> Pound\n3. Back\n");
        printf("Enter pair number: ");
        if(!(scanf("%d", &choice))){
            buf_cleaner();
            printf("Invalid input! Enter a number.\n");
            continue;
        };

        switch (choice)
        {
        case 1:
            /* Gram <-------> Kilogram */
            magic(su, value, weight_pair[0]);
            break;
        case 2:
            /* Gram <-------> Pound */
            magic(su, value, weight_pair[1]);
            break;
        case 3:
            printf("*****************************\n");
            break;
        default:
            printf("Please enter a valid pair number.\n\n");
            printf("*********************************\n");
            break;
        }
    } while( choice != 3);
}

void temperatur_converter(){
    Units tem_pair[] = {
        {"Kelvin", "Degree Celsius", 273.15},
        {"kelvin", "Fahrenheit", 459.67}
    };

    double value = 0;
    int su = 0;
    int choice = 0;

    do {
        printf("1. Kelvin <-------> Degree Celsius\n2. Kelvin <-------> Fahrenheit\n3. Back\n");
        printf("Enter pair number: ");
        if(!(scanf("%d", &choice))){
            buf_cleaner();
            printf("Invalid input! Enter a number.\n");
            continue;
        };

        switch (choice)
        {
        case 1:
            /* Kelvin <-------> Degree Celsius */
            do{
                printf("1. %s\n2. %s\n3. Back\n", tem_pair[0].pair1, tem_pair[0].pair2);
                printf("Enter source unit number: ");
                if(!(scanf("%d", &su))){
                    buf_cleaner();
                    printf("Invalid input! Enter a number.\n");
                    continue;
                };

                if (su < 1){
                    printf("Please enter a valid source unit number.\n\n");
                    printf("*********************************\n");
                    continue;
                }

                if(su > 3){
                    printf("Please enter a valid source unit.\n");
                    printf("*********************************\n\n");
                    continue;
                }

                if (su == 3) {
                    printf("*********************************\n\n");
                    continue;
                }

                printf("Enter value: ");
                if(!(scanf("%lf", &value))){
                    buf_cleaner();
                    printf("Please enter a valid number.\n");
                    continue;
                };

                if(su == 1){
                    printf("%.2lfk = %.2lf°C\n", value, 
                                value - tem_pair[0].factor);
                } else{
                    printf("%.2lf°C = %.2lfk\n", value, 
                                value + tem_pair[0].factor); 
                }

            } while (su != 3);

            break;
        case 2:
            /* Kelvin <-------> Fahrenheit */
            do{
                printf("1. %s\n2. %s\n3. Back\n", tem_pair[1].pair1, tem_pair[1].pair2);
                printf("Enter source unit number: ");
                if(!(scanf("%d", &su))){
                    buf_cleaner();
                    printf("Invalid input! Enter a number.\n");
                    continue;
                };

                if (su < 1){
                    printf("Please enter a valid source unit number.\n\n");
                    printf("*********************************\n");
                    continue;
                }

                if(su > 3){
                    printf("Please enter a valid source unit.\n");
                    printf("*********************************\n\n");
                    continue;
                }

                if (su == 3) {
                    printf("*********************************\n\n");
                    continue;
                }

                printf("Enter value: ");
                if(!(scanf("%lf", &value))){
                    buf_cleaner();
                    printf("Please enter a valid number.\n");
                    continue;
                };

                if(su == 1){
                    printf("%.2lfk = %.2lf°F\n", value, 
                                        ((double)9/5)*value - 459.67);
                } else{
                    printf("%.2lf°F = %.2lfk\n", value, 
                                        ((double)5/9)*(value + tem_pair[1].factor)); 
                }

            } while (su != 3);
            
            break;
        case 3:
            printf("*****************************\n");
            break;
        default:
            printf("Please enter a valid pair number.\n\n");
            printf("*********************************\n");
            break;
        }
    } while( choice != 3);
}

void currency_converter(){

    Units cur_pair[] = {
        {"Dollar", "Naira"},
        {"Dollar", "Pound"},
        {"Dollar", "Euro"}
    };

    double value = 0, rate = 0;
    int choice = 0, su = 0;

    do {
        printf("1. Dollar <-------> Naira\n2. Dollar <-------> Pound\n3. Dollar <-------> Euro\n4. Back\n");
        printf("Enter pair number: ");
        if(!(scanf("%d", &choice))){
            buf_cleaner();
            printf("Invalid input! Enter a number.\n");
            continue;
        };

        switch (choice)
        {
        case 1:
            /* Dollar <-------> Naira */
            do{
                printf("1. %s\n2. %s\n3. Back\n", cur_pair[0].pair1, cur_pair[0].pair2);
                printf("Enter source unit number: ");
                if(!(scanf("%d", &su))){
                    buf_cleaner();
                    printf("Invalid input! Enter a number.\n");
                    continue;
                };

                if (su < 1){
                    printf("Please enter a valid source unit number.\n\n");
                    printf("*********************************\n");
                    continue;
                }

                if(su > 3){
                    printf("Please enter a valid source unit.\n");
                    printf("*********************************\n\n");
                    continue;
                }

                if (su == 3) {
                    printf("*********************************\n\n");
                    continue;
                }

                printf("$1 to naira rate: ");
                if(!(scanf("%lf", &rate))){
                    buf_cleaner();
                };

                if (rate <= 0){
                    printf("Enter a valid rate.\n");
                    continue;
                }

                printf("Enter value: ");
                if(!(scanf("%lf", &value))){
                    buf_cleaner();
                    printf("Please enter a valid number.\n");
                    continue;
                };

                if(su == 1){
                    printf("$%.2lf = #%.2lf\n", value, value * rate);
                } else{
                    printf("#%.2lf = $%.2lf\n", value, value/rate); 
                }

            } while (su != 3);
            
            break;
        case 2:
            /* Dollar <-------> Pound */
            do{
                printf("1. %s\n2. %s\n3. Back\n", cur_pair[1].pair1, cur_pair[1].pair2);
                printf("Enter source unit number: ");
                if(!(scanf("%d", &su))){
                    buf_cleaner();
                    printf("Invalid input! Enter a number.\n");
                    continue;
                };

                if (su < 1){
                    printf("Please enter a valid source unit number.\n\n");
                    printf("*********************************\n");
                    continue;
                }

                if(su > 3){
                    printf("Please enter a valid source unit.\n");
                    printf("*********************************\n\n");
                    continue;
                }

                if (su == 3) {
                    printf("*********************************\n\n");
                    continue;
                }

                printf("$1 to Pound rate: ");
                if(!(scanf("%lf", &rate))){
                    buf_cleaner();
                };

                if (rate <= 0){
                    printf("Enter a valid rate.\n");
                    continue;
                }

                printf("Enter value: ");
                if(!(scanf("%lf", &value))){
                    buf_cleaner();
                    printf("Please enter a valid number.\n");
                    continue;
                };

                if(su == 1){
                    printf("$%.2lf = £%.2lf\n", value, value * rate);
                } else{
                    printf("£%.2lf = $%.2lf\n", value, value/rate);
                }

            } while (su != 3);
            break;
        case 3:
            /* Dollar <-------> Euro */
            do{
                printf("1. %s\n2. %s\n3. Back\n", cur_pair[2].pair1, cur_pair[2].pair2);
                printf("Enter source unit number: ");
                if(!(scanf("%d", &su))){
                    buf_cleaner();
                    printf("Invalid input! Enter a number.\n");
                    continue;
                };


                if (su < 1){
                    printf("Please enter a valid source unit number.\n\n");
                    printf("*********************************\n");
                    continue;
                }

                if(su > 3){
                    printf("Please enter a valid source unit.\n");
                    printf("*********************************\n\n");
                    continue;
                }

                if (su == 3) {
                    printf("*********************************\n\n");
                    continue;
                }

                printf("$1 to euro rate: ");
                if(!(scanf("%lf", &rate))){
                    buf_cleaner();
                    printf("Invalid input! Enter a number.\n");
                    continue;
                };

                if (rate <= 0){
                    printf("Enter a valid rate.\n");
                    continue;
                }

                printf("Enter value: ");
                if(!(scanf("%lf", &value))){
                    buf_cleaner();
                    printf("Please enter a valid number.\n");
                    continue;
                };

                if(su == 1){
                    printf("$%.2lf = €%.2lf\n", value, value * rate);
                } else{
                    printf("€%.2lf = $%.2lf\n", value, value/rate);
                }

            } while (su != 3);
            break;
        case 4:
            printf("*****************************\n");
            break;
        default:
            printf("Please enter a valid pair number.\n\n");
            printf("*********************************\n");
            break;
        }
    } while( choice != 4);

}