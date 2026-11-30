#include <stdio.h>

typedef struct student_details{
    int Roll_no;
    char Name[50];
    int Marks;
} Student;

void main(){
    int n, max = 0;

    printf("Enter the Number of Students: ");
    scanf("%d", &n);

    Student arr[n];
    for(int i = 0; i<n; i++){
        printf("Enter Details of Student %d\n", i+1);
        printf("Enter Roll Number ");
        scanf("%d", &arr[i].Roll_no);
        printf("Enter Name ");
        scanf("%s", &arr[i].Name);
        printf("Enter Marks ");
        scanf("%f", &arr[i].Marks);

    }

    for(int i = 0; i<n; i++){
        printf("\n Roll No. of the Student is %d ", arr[i].Roll_no);
        printf("Name is %s ", arr[i].Name);
        printf("And Marks are: %.2f", arr[i].Marks);
    }

    for (int i = 0; i<n; i++){
        if(arr[i].Marks > arr[max].Marks){
            max = i;
        }
    }

    printf("\n__STUDENT WITH MAXIMUM MARKS__");

    for(int i = 0; i<n; i++){
        printf("\n Roll No. of the Student is %d ", arr[max].Roll_no);
        printf("Name is %s ", arr[max].Name);
        printf("And Marks are: %.2f", arr[max].Marks);
    }
}

