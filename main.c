#include <stdio.h>
#include <string.h>

struct Student{
    char name[60];
    int admission_no;
    int marks[5];
    int total;
    float percentage;
    char grade[5][5];
    int grace[5];
    char performance[30];
    char result[30];
};

void Grade(int a, char grade[]){
    if(a >= 90){
        strcpy(grade, "O");
    }
    else if(a >= 80){
        strcpy(grade, "A+");
    }
    else if(a >= 70){
        strcpy(grade, "A");
    }
    else if(a >= 60){
        strcpy(grade, "B+");
    }
    else if(a >= 50){
        strcpy(grade, "B");
    }
    else if(a >= 40){
        strcpy(grade, "C");
    }
    else if(a >= 33){
        strcpy(grade, "D");
    }
    else if(a >= 0){
        strcpy(grade, "F");
    }
}

int main(){
    char board_of_exam[100];
    char school[100];
    char group[20];
    char subjects[5][30];
    int no_of_students;
    struct Student students[60];

    printf("Enter the board of Examination: ");
    scanf(" %99[^\n]", board_of_exam);

    printf("Enter the school name: ");
    scanf(" %99[^\n]", school);

    printf("Enter the stream of Students: ");
    scanf(" %19[^\n]", group);

    for(int i = 0; i < 5; i++){
        printf("Enter the name of Subject %d: ", i+1);
        scanf(" %29[^\n]", subjects[i]);
    }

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
        
        for(int j = 0; j < 5; j++){
            do{
                printf("Enter marks in %s: ", subjects[j]);
                scanf("%d", &students[i].marks[j]);

                if(students[i].marks[j] < 0 || students[i].marks[j] > 100){
                    printf("Invalid Choice! Enter marks from 0 to 100. \n");
                }
            }while (students[i].marks[j] < 0 || students[i].marks[j] > 100);
        }

        for(int j = 0; j < 5; j++){
            students[i].grace[j] = 0;
        }

        int failed_subs = 0;
        int needs_more_than_3 = 0;

        for(int j = 0; j < 5; j++){
            if(students[i].marks[j] < 33){
                failed_subs++;

                if(33 - students[i].marks[j] > 3){
                    needs_more_than_3 = 1;
                }
            }
        }

        if(failed_subs == 0){
            strcpy(students[i].result, "PASS");
        }
        else if(failed_subs <= 2 && needs_more_than_3 == 0){
            strcpy(students[i].result, "Pass with Grace");
            
            for(int j = 0; j < 5; j++){
                if(students[i].marks[j] < 33){
                    students[i].grace[j] = 33 - students[i].marks[j];
                }
            }
        }
        else{
            strcpy(students[i].result, "FAIL");
        }

        students[i].total = 0;

        for(int j = 0; j < 5; j++){
            students[i].total = students[i].total + students[i].marks[j] + students[i].grace[j];
        }

        students[i].percentage = (students[i].total/500.00)*100;

        for(int j = 0; j < 5; j++){
            Grade(students[i].marks[j] + students[i].grace[j], students[i].grade[j]);
        }

        if(students[i].percentage >= 80 && failed_subs == 0){
            strcpy(students[i].performance, "Excellent");
        }
        else if(students[i].percentage >= 60 && failed_subs == 0){
            strcpy(students[i].performance, "Good");
        }
        else if(students[i].percentage < 60 && failed_subs == 0){
            strcpy(students[i].performance, "Average");
        }
        else if(failed_subs <= 2 && needs_more_than_3 == 0){
            strcpy(students[i].performance, "Pass with Grace");
        }
        else{
            strcpy(students[i].performance, "-");
        }
    }

    for(int i = 0; i < no_of_students; i++){
        for(int j = 0; j < 70; j++){
            printf("=");
        }
        printf("\n");

        printf("\t\t  %s \n", board_of_exam);
        printf("\t\t%s \n", school);
        printf("\t\t\tCLASS XII MARKSHEET \n\n");
        printf("Name: %s \t", students[i].name);
        printf("\tAdmission No: %d \n", students[i].admission_no);
        printf("+------------------------+----------------+-------+-------------+-------+\n");
        printf("| %-22s | %-14s | %-5s | %-11s | %-5s |\n",
            "Subject", "Original Marks", "Grace", "Final Marks", "Grade");
        printf("+------------------------+----------------+-------+-------------+-------+\n");

        for (int j = 0; j < 5; j++) {
            printf("| %-22s | %14d | %5d | %11d | %-5s |\n", subjects[j], students[i].marks[j], students[i].grace[j], students[i].marks[j] + students[i].grace[j], students[i].grade[j]);
        }

        printf("+------------------------+----------------+-------+-------------+-------+\n\n");
        printf("Total: %d/500 \n", students[i].total);
        printf("Percentage: %.2f%% \n", students[i].percentage);
        printf("Result: %s \n", students[i].result);
        printf("Performance: %s \n", students[i].performance);

        for(int i = 0; i < no_of_students; i++){
        for(int j = 0; j < 70; j++){
            printf("=");
        }
        printf("\n");
    }

    return 0;
}