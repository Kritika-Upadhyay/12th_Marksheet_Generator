#include <stdio.h>

struct Student{
    char school[100];
    char name[50];
    int admission_no;
    char group[20];
    int marks[5];
    int total;
    float percentage;
    char grade[5][5];
    char result[30];
};

int main(){
    char subjects[5][30];

    for(int i = 0; i < 5; i++){
        printf("Enter the name of Subject %d: ", i+1);
        scanf("%s", subjects[i]);
    }

    printf("Entered Subjects: \n");

    for(int i = 0; i < 5; i++){
        printf("%d. %s \n", i+1, subjects[i]);
    }

    return 0;
}