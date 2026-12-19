#include <stdio.h>
#include <string.h>

size_t strlen_me(char *s);
size_t strcpy_me(char *d, char *s);
int strcmp_me(char *s1, char *s2);
size_t vowel_count(char *s);
size_t word_count(char *s);
void reverse(char *s);
size_t palindrome(char *s);
size_t anagram(char *o, char *a);

int main(void){
    char dum[]="this is a dummy word. The first statement that always come to mind.";
    char dum1[50] = "earth";
    char dum2[] = "heart";

    // printf("palindrome checking: %s\n", palindrome(dum1) ? "palindrome" : "not palindrome");
    // printf("%s and %s is anagram? %s\n", dum1, dum2, anagram(dum1, dum2) ? "true" : "false");
    // anagram(dum1, dum2);
    
    return 0;
}

size_t strlen_me(char *s){
    size_t count = 0;
    for(size_t i = 0; *(s+i) != '\0'; i++){
        count++;
    }
    return count;
}

size_t strcpy_me(char *d, char *s){
    size_t i = 0;
    do{
        *(d+i) = *(s+i);
        i++;
    } while(*(s+i) != '\0');
    *(d+i) = '\0';
    return 0;
}

int strcmp_me(char *s1, char *s2){
    int count_s1 = 0;

    for(size_t i = 0; *(s1+i) != '\0'; i++){    //compute length of s1
        count_s1++;
    }
    for(size_t i = 0; i < count_s1; i++){       //compare each char one after the other.
        if((s1[i]-s2[i]) < 0 || (s1[i]-s2[i]) > 0){
            return s1[i]-s2[i];
        }
    }
    return 0;
}

size_t vowel_count(char *s){
    char vowels[] ={'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
    size_t count = 0;
    for(size_t i = 0; *(s+i) != '\0'; i++){     //check if any char in the original variable is in the vowels array and increment count if present;
        for(size_t j = 0; j < 10; j++){
            if(*(s+i) == vowels[j]){
                count++;
            }
        }
    }
    return count;
}

size_t word_count(char *s){
    size_t length = 0;
    size_t count = 0;
    for(size_t i = 0; *(s+i) != '\0'; i++){
        length++;
    }

    for(size_t j = 0; j <= length; j++){
        if(*(s+j) == ' ' || *(s+j) == '\0'){
            count++;
        }
    }
    return count;
}

void reverse(char *s){
    int len = 0;
    for(size_t i = 0; *(s+i) != '\0'; i++){
        len++;
    }
    char tem[len];
    for(size_t c = 0; c <= len; c++){   //copy string in the original variable to tem;
        tem[c] = *(s+c);
    }
    
    for(size_t j = 0; j <= len; j++){   //store reverse string back to the original variable
        if(tem[j] != '\0'){
            *(s+j) = tem[len-j-1];
        }
        if(j == len){
            *(s+j) = '\0';
        }
    }
}

size_t palindrome(char *s){
    int len = 0;
    for(size_t i = 0; *(s+i) != '\0'; i++){
        len++;
    }

    char tem[len];
    for(size_t c = 0; c <= len; c++){   //reverse the string and store it in tem;
        if(*(s+c) != '\0'){
            tem[c] = *(s+len-c-1);
        }
        if(c == len){
            tem[c] = '\0';
        }
    }
    for(size_t j = 0; j <= len; j++){   //compare each character in the original string with tem;
        if(*(s+j) != tem[j]){
            return 0;
        }
    }
    return 1;
}

size_t anagram(char *o, char *a){
    int len_o = 0;
    int len_a = 0;
    int match_count = 0;
    for(size_t i = 0; *(o + i) != '\0'; i++){
        len_o++;
    }
    for(size_t d = 0; *(a + d) != '\0'; d++){
        len_a++;
    }
    if(len_a != len_o){
        return 0;
    }
    for(size_t j = 0; j < len_o; j++){
        for(size_t c = 0; c < len_a; c++){
            if(*(o+j) == *(a+c)){
                match_count++;
                break;
            }
        }
    }
    if(match_count == len_o){
        return 1;
    } else{
        return 0;
    }
}