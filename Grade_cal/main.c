#include <stdio.h>
#include <string.h>

#define MAX_STUDENT 20
#define MAX_SUBJECT 10
#define LEN 20
#define MAX_PER_SUBJECT 100

typedef struct {
    char name[LEN];
    int scores[MAX_SUBJECT];
    float percentage;
    char grade;
} Student;

int total_score(int *arr_scores, size_t length);
float percentage(int total_score, size_t num_subjects);
float class_average(Student *s, size_t num_student);
char grade(float percentage);
void print_report(Student *s, size_t num_student, size_t num_subject);

int main(void){
    size_t num_student = 0, num_subject = 0;
    char name[LEN];
    int mark_grid[MAX_STUDENT][MAX_SUBJECT];
    Student roaster[MAX_STUDENT];

    printf("Enter number of student (1 - %d): ", MAX_STUDENT);
    if(scanf("%d", &num_student) != 1 || num_student <= 0 || num_student > MAX_STUDENT){
        printf("Invalid number of student. Enter a number between (1 - %d)", MAX_STUDENT);
        return 1;
    }

    printf("Enter number of subject (1 - %d): ", MAX_SUBJECT);
    if(scanf("%d", &num_subject) != 1 || num_subject <= 0 || num_subject > MAX_SUBJECT){
        printf("Invalid number of subject. Enter a number between (1 - %d)", MAX_SUBJECT);
        return 1;
    }    

    for(size_t i = 0; i < num_student; i++){
        printf("Name of Student %d: ", i + 1);
        scanf("%s", name);
        printf("\nEnter %s's scores\n", name);

        for (size_t j = 0; j < num_subject; j++){

            printf("\tSubject %d (0 - %d): ", j + 1, MAX_PER_SUBJECT);
            
            while (scanf("%d", &mark_grid[i][j]) != 1 
                            || mark_grid[i][j] < 0 || mark_grid[i][j] > MAX_PER_SUBJECT){
                
                printf("\tInvalid score\n");
                printf("\tEnter (0 - %d)", MAX_PER_SUBJECT);
                int ch;
                while((ch = getchar()) != '\n' && ch != EOF);
            }

            strcpy(roaster[i].name, name);
            roaster[i].scores[j] = mark_grid[i][j];   
        }

        roaster[i].percentage = percentage(total_score(roaster[i].scores, num_subject), num_subject);
        roaster[i].grade = grade(roaster[i].percentage);

    }

    print_report(roaster, num_student, num_subject);

}

int total_score(int *arr_scores, size_t length){

    int sum = 0;
    for(size_t i = 0; i < length; i++){
        sum += arr_scores[i];
    }

    return sum;
}

float percentage(int total_score, size_t num_subjects){   
    return ((float)total_score/(num_subjects*MAX_PER_SUBJECT))*100;
}

float class_average(Student *s, size_t num_student){

    if (s == NULL){
        return 1;
    }

    float sum = 0.0;
    for(size_t i = 0; i<num_student; i++){
        sum += s[i].percentage;
    }

    return sum/num_student;
}

char grade(float percentage){
    if (percentage >= 70){
        return 'A';
    } else if (percentage <= 69 && percentage > 59){
        return 'B';
    } else if (percentage <= 59 && percentage > 49){
        return 'C';
    } else if (percentage <= 49 && percentage > 44){
        return 'D';
    } else if (percentage <= 44 && percentage > 39){
        return 'E';
    } else{
        return 'F';
    }
}

void print_report(Student *s, size_t num_student, size_t num_subject){

    printf("------------------------------------------------------------------------------------------------------------\n");
    printf("%-20s","Students");
    for(size_t i = 0; i < num_subject; i++){
        printf("%10s%d", "Sub", i+1);
    }
    printf("%11s%17s%11s\n", "Total", "Percentage", "Grade");
    printf("------------------------------------------------------------------------------------------------------------\n");

    for (size_t i = 0; i < num_student; i++){

        printf("%-20s", s[i].name);

        for (size_t j = 0; j < num_student; j++){
            printf("%10d", s[i].scores[j]);
        }

        int total = total_score(s[i].scores, num_subject);

        printf("%11d%17.2f%11c\n\n", total, s[i].percentage, s[i].grade);

    }

    printf("Percentage class average = %.2f", class_average(s, num_student));

}