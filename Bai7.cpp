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
void deleteStudent(struct Student sv[], int *n) {
    int idDelete, index = -1;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &idDelete);
    for (int i = 0; i < *n; i++) {
        if (sv[i].studentId == idDelete) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", idDelete);
        return;
    }
    for (int i = index; i < *n - 1; i++) {
        sv[i] = sv[i + 1];
    }
    (*n)--;  
    printf("Da xoa sinh vien co id = %d thanh cong!\n", idDelete);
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
                deleteStudent(listStudent, &n);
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
