#include <stdio.h>
#include <string.h>

struct Student
{
    int id;
    char name[50];
    int age;
    char phoneNumber[50];
};

void inputArray(struct Student student[], int *n){
    do
    {
        printf("Enter the number of students: ");
        scanf("%d", n);
        if(*n < 0 || *n > 100){
            printf("Nhap lai lua chon!\n");
        }
    } while (*n < 0 || *n > 100);
    getchar();

    for (int i = 0; i < *n; i++) {
        student[i].id = i + 1; 

        printf("Enter student name [%d]: ", i + 1);
        fgets(student[i].name, 50, stdin);
        student[i].name[strcspn(student[i].name, "\n")] = 0;

        printf("Enter student age: ");
        scanf("%d", &student[i].age);

        printf("Enter student phone number: ");
        scanf("%s", student[i].phoneNumber); 
        
        getchar();
    }
}

void displayArray(struct Student student[], int n) {
    printf("|------+---------------------------+-------+----------------|\n");
    printf("|%-5s | %-25s | %-5s | %-15s|\n", "Id", "Name Student", "Age", "Student Phone");
    printf("|------+---------------------------+-------+----------------|\n");
    
    for (int i = 0; i < n; i++) {
        printf("|%-5d | %-25s | %-5d | %-15s|\n", student[i].id, student[i].name, student[i].age, student[i].phoneNumber);
    }
    printf("|-----------------------------------------------------------|\n");
}

int main (){
    int n;
    struct Student listStudent[50];

    inputArray(listStudent, &n);
    displayArray(listStudent, n);

    return 0;
}