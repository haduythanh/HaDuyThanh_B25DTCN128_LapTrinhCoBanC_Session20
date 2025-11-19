#include <stdio.h>
#include <string.h>

struct Student
{
    char name[50];
    int age;
    char phoneNumber[50];
};
void inputArray(struct Student student[], int *n){
    printf("Enter the number of students: ");
    scanf("%d", n);
    getchar();
    for (int i = 0; i < *n; i++)
    {
        printf("Enter student name: ");
        fgets(student[i].name, 100, stdin);
        student[i].name[strcspn(student[i].name, "\n")] = 0;

        printf("Enter student age: ");
        scanf("%d", &student[i].age);

        printf("Enter student phone number: ");
        scanf("%s", &student[i].phoneNumber);
        getchar();

    }
}
void displayArray(struct Student student[], int n) {
    printf("\n\n|%-5s | %-25s | %-5s | %-15s|\n", "Name Student", "Age", "Student Phone");
    printf("|------+---------------------------+-------+----------------|\n");
    
    for (int i = 0; i < n; i++) {
        printf("|%-5d | %-25s | %-5d | %-15s|\n", student[i].name, student[i].age, student[i].phoneNumber);
    }
    printf("|-----------------------------------------------------------|\n");
}
int main (){
    int n;
    struct Student listStudent[100];

    inputArray(listStudent, &n);
    displayArray(listStudent, n);

    return 0;
}
