#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phone[50];
};
int main (){

    struct Student student1 = {"Ha Duy Thanh", 18, "0999999999"};

    printf("Name Student: %s\n", student1.name);
	printf("Age Student: %d\n", student1.age);
	printf("Phone number: %s\n", student1.phone);
    
    return 0;
}
