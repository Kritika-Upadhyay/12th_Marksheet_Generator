#include <stdio.h>

struct Student{
    char name[60];
    int admission_no;
    char group[20];
    int marks[5];
    int total;
    float percentage;
    char grade[5][5];
    char result[30];
};

int main(){
    char school[100];
    char subjects[5][30];
    int no_of_students;

    for(int i = 0; i < 5; i++){
        printf("Enter the name of Subject %d: ", i+1);
        scanf(" %29[^\n]", subjects[i]);
    }

    printf("Entered Subjects: \n");

    for(int i = 0; i < 5; i++){
        printf("%d. %s \n", i+1, subjects[i]);
    }

    printf("Enter the school name: ");
    scanf(" %99[^\n]", school);

    printf("Enter the number of students: ");
    scanf("%d", &no_of_students);

    return 0;
}