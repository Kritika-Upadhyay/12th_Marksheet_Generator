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
    struct Student students[60];

    for(int i = 0; i < 5; i++){
        printf("Enter the name of Subject %d: ", i+1);
        scanf(" %29[^\n]", subjects[i]);
    }

    // printf("Entered Subjects: \n");

    // for(int i = 0; i < 5; i++){
    //     printf("%d. %s \n", i+1, subjects[i]);
    // }

    printf("Enter the school name: ");
    scanf(" %99[^\n]", school);

    do{
        printf("Enter the number of students (1 to 60): ");
        scanf("%d", &no_of_students);

        if(no_of_students < 1 || no_of_students > 60){
            printf("Invalid Choice. Please enter a number from 1 to 60. \n");
        }
    } while(no_of_students < 1 || no_of_students > 60);

    for(int i = 0; i < no_of_students; i++){
        printf("\n----- Enter details of Student %d -----\n", i+1);

        printf("Enter name of Student %d: ", i+1);
        scanf(" %59[^\n]", students[i].name);
        printf("Enter the admission no. of Student %d: ", i+1);
        scanf("%d", &students[i].admission_no);
        printf("Enter the stream of Student %d: ", i+1);
        scanf(" %19[^\n]", students[i].group);

        for(int j = 0; j < 5; j++){
            do{
                printf("Enter marks in %s: ", subjects[j]);
                scanf("%d", &students[i].marks[j]);

                if(students[i].marks[j] < 0 || students[i].marks[j] > 100){
                    printf("Invalid Choice! Enter marks from 0 to 100. \n");
                }
            }while (students[i].marks[j] < 0 || students[i].marks[j] > 100);
        }

    }

    return 0;
}