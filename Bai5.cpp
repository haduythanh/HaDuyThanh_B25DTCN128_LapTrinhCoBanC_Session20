#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Student
{
    int id;
    char name[50];
    int age;
    char phoneNumber[50];
};
void findidStudent(struct Student student[], int n){
    int id, found = 0;
    printf("Enter the id to search: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < n; i++) {
        if (student[i].id == id) {
            found = 1;
            
            printf("\n|---- Find student ID %d ----|\n", id);
            printf("|Old information: %s         |\n", student[i].name);
            printf("|Old age: %d                 |\n", student[i].age);
            printf("|---------------------------|\n");

            printf("Enter a new name: ");
            fgets(student[i].name, 50, stdin);
            student[i].name[strcspn(student[i].name, "\n")] = 0; 

            printf("Enter new age: ");
            scanf("%d", &student[i].age);
            getchar(); 

            printf("-> Information updated successfully!\n");
            break; 
        }
    }
    if (found == 0) {
        printf("No student with ID found %d\n", id);
    }
}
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

        printf("-> Information updated successfully!\n");
        
        getchar();
    }
}

void displayArray(struct Student student[], int n) {
    printf("|------+---------------------------+-------+----------------|\n");
    printf("|%-5s | %-25s | %-5s | %-15s |\n", "Id", "Name Student", "Age", "Student Phone");
    printf("|------+---------------------------+-------+----------------|\n");
    
    for (int i = 0; i < n; i++) {
        printf("|%-5d | %-25s | %-5d | %-15s|\n", student[i].id, student[i].name, student[i].age, student[i].phoneNumber);
    }
    printf("|-----------------------------------------------------------|\n");
}

int main (){
    int n, choice;
    struct Student listStudent[50];
    
    do {
        printf("\n|----------------Menu--------------|\n");
        printf("|1. Nhap danh sach sinh vien       |\n");
        printf("|2. Hien thi danh sach sinh vien   |\n");
        printf("|3. Nhap id sinh vien can tim, sua |\n");
        printf("|4. Thoat                          |\n");
        printf("|----------------------------------|\n");

        printf("Enter your selection: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            inputArray(listStudent, &n);
            break;
        case 2:
            displayArray(listStudent, n);
            break;
        case 3:
            findidStudent(listStudent, n);
            break;
        case 4:
            printf("\nExit the program!\n");
            exit(0);
        default:
            printf("\nRe-enter your selection!\n");
            break;
        }
    } while (choice != 4);

    return 0;
}