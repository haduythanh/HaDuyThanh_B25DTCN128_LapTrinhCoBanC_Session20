#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phone[50];
};


int main (){

    struct Student student1;
    
    printf("Nhap ten cua sinh vien: ");
    fgets(student1.name, 50, stdin);

    printf("Nhap tuoi sinh vien: ");
    scanf("%d", &student1.age);

    printf("Nhap so dien thoai: ");
    scanf("%s", &student1.phone);
    getchar();

    printf("\nName Student: %s", student1.name);
	printf("Age Student: %d\n", student1.age);
	printf("Phone number: %s", student1.phone);
    
    return 0;
}