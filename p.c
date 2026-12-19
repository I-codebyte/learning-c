#include <stdio.h>
#include <string.h>

int main(void){

   char dum[]="this is a dummy word";
    char dum2[5];

    strcpy(dum2, dum);
    printf("%s\n", dum2);
    printf("&dum: %p\n", &dum);
    printf("&dum2: %p\n", &dum2);
    printf("size of dum: %zu\n", sizeof(dum)/sizeof(dum[0]));
    printf("size of dum1: %zu\n", sizeof(dum2)/sizeof(dum2[0]));

    return 0;   
}