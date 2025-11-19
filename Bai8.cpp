#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

struct Student 
{
    int studentId;
    char name[50];
    int age;
    char phoneNumber[50];
};
void insertStudent(struct Student sv[], int *n) {
    int pos;
    printf("Nhap vi tri muon chen: ");
    scanf("%d", &pos);
    if (pos < 0 || pos > *n) {
        printf("Vi tri chen khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        sv[i] = sv[i - 1];
    }
    printf("Nhap id sinh vien: ");
    scanf("%d", &sv[pos].studentId);
    getchar();

    printf("Nhap ten sinh vien: ");
    fgets(sv[pos].name, 50, stdin);
    sv[pos].name[strcspn(sv[pos].name, "\n")] = '\0';

    printf("Nhap tuoi sinh vien: ");
    scanf("%d", &sv[pos].age);

    printf("Nhap so dien thoai sinh vien: ");
    scanf("%s", sv[pos].phoneNumber);

    (*n)++;

    printf("Chen sinh vien thanh cong!\n");
}

void inputArray(struct Student sv[], int *n){
    do {
        printf("Nhap danh sach sinh vien: ");
        scanf("%d", n);

        if (*n < 0 || *n > 100)
        {
            printf("\nVui long nhap lai lua chon!\n");
        }
        
    } while (*n < 0|| *n > 100);
    getchar();
    for (int i = 0; i < *n; i++)
    {
        sv[i].studentId = i + 1;
        printf("Nhap ten sinh vien [%d]: ", i + 1);
        fgets(sv[i].name, 100, stdin);
        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';

        printf("Nhap tuoi sinh vien: ");
        scanf("%d", &sv[i].age);

        printf("Nhap so dien thoai sinh vien: ");
        scanf("%s", sv[i].phoneNumber);

        getchar();
    }
    
}
void displayArray(struct Student sv[], int n){
    printf("+------+---------------------+------+---------------------+\n");
    printf("|%-5s |%-20s |%-5s |%-20s |\n", "Id", "Ho va Ten", "Tuoi", "So dien thoai");
    printf("+------+---------------------+------+---------------------+\n");
    for (int i = 0; i < n; i++)
    {
        printf("|%-5d |%-20s |%-5d |%-20s |\n", sv[i].studentId, sv[i].name, sv[i].age, sv[i].phoneNumber);
    }
    printf("+---------------------------------------------------------+\n");
}
int main (){

    int choice, n = 0;
    struct Student listStudent[100];
    
    do{
        printf("\n|----------------Menu--------------|\n");
        printf("|1. Nhap danh sach sinh vien       |\n");
        printf("|2. Hien thi danh sach sinh vien   |\n");
        printf("|3. Xoa sinh vien                  |\n");
        printf("|4. Thoat                          |\n");
        printf("|----------------------------------|\n");

        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch(choice){
        	case 1:
        		inputArray(listStudent, &n);
				break;
        	case 2:
        		displayArray(listStudent, n);
				break;
        	case 3:
                insertStudent(listStudent, &n);
				break;
        	case 4:
        		printf("Thoat chuong trinh!");
        		exit(0);
				break;
			default:
				printf("\nVui long nhap lai lua chon!\n");
				break;
		}
	} while(choice != 4);

    return 0;
}
