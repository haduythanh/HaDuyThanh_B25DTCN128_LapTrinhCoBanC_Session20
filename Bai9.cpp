#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Dish
{
    int idDish;
    char nameDish[100];
    int priceDish;
};
void binarySearch(struct Dish menu[], int n) {
    char key[50];
    getchar(); 

    printf("Nhap ten mon can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';  

    int left = 0, right = n - 1;
    int found = 0;

    while (left <= right) {
        int mid = (left + right) / 2;

        int cmp = strcmp(menu[mid].nameDish, key);

        if (cmp == 0) {  
            printf("\nTim thay mon an!\n");
            printf("ID: %d\n", menu[mid].idDish);
            printf("Ten: %s\n", menu[mid].nameDish);
            printf("Gia: %d\n", menu[mid].priceDish);
            found = 1;
            break;
        }
        else if (cmp < 0) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay mon co ten '%s'\n", key);
    }
}

void sortIncrease(struct Dish ds[], int n) {
    struct Dish temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].priceDish > ds[j].priceDish) {
                temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
}

void sortDecrease(struct Dish ds[], int n) {
    struct Dish temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].priceDish < ds[j].priceDish) {
                temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
}
void linearSearch(struct Dish ds[], int n) {
    char key[100];
    getchar();
    printf("Nhap ten mon can tim: ");
    fgets(key, 100, stdin);
    key[strcspn(key, "\n")] = 0;

    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strstr(ds[i].nameDish, key)) {
            printf("\nTim thay: ID %d | %s | %d VND\n", ds[i].idDish, ds[i].nameDish, ds[i].priceDish);
            found = 1;
        }
    }

    if (!found) printf("-> Khong tim thay mon nao!\n");
}
void updateId(struct Dish ds[], int n) {
    for (int i = 0; i < n; i++) {
        ds[i].idDish = i + 1;
    }
}
void findidDish(struct Dish ds[], int n){
    int idDish, found = 0;
    printf("Nhap tim mon qua id: ");
    scanf("%d", &idDish);
    getchar();

    for (int i = 0; i < n; i++) {
        if (ds[i].idDish == idDish) {
            found = 1;
            
            printf("\n|------- Cap nhat mmon an --------|\n", idDish);
            printf("|Ten mon cu: %-20s |\n", ds[i].nameDish);
            printf("|Gia tien cu: %-18d  |\n", ds[i].priceDish);
            printf("|---------------------------------|\n");

            printf("Nhap ten mon moi: ");
            fgets(ds[i].nameDish, 50, stdin);
            ds[i].nameDish[strcspn(ds[i].nameDish, "\n")] = 0; 

            printf("Nhap gia moi: ");
            scanf("%d", &ds[i].priceDish);
            getchar(); 

            printf("-> Cap nhat thanh cong mon an!\n");
            break; 
        }
    }
    if (found == 0) {
        printf("Khong tim thay mon o vi tri %d\n", idDish);
    }
}
void deleteDish(struct Dish ds[], int *n) {
    int idDelete, index = -1;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &idDelete);
    for (int i = 0; i < *n; i++) {
        if (ds[i].idDish == idDelete) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", idDelete);
        return;
    }
    for (int i = index; i < *n - 1; i++) {
        ds[i] = ds[i + 1];
    }
    (*n)--;  
    updateId(ds, *n);
    printf("Da xoa sinh vien co id = %d thanh cong!\n", idDelete);
}
void addDish(struct Dish ds[], int *n){
    int i = *n;
    int idDish;

    ds[i].idDish = i + 1;
    getchar();

    printf("Nhap ten mon an moi [%d]: ", i + 1);
    fgets(ds[i].nameDish, 100, stdin);
    ds[i].nameDish[strcspn(ds[i].nameDish, "\n")] = '\0';
    
    printf("Nhap gia mon an: ");
    scanf("%d", &ds[i].priceDish);

    (*n)++;

    printf("-> Nhap thanh cong mon an!\n");
}
void displayDish(struct Dish ds[], int n){
	system("cls");
    printf("+------+---------------------+--------------+\n");
    printf("|%-5s |%-20s |%-13s |\n", "Id", "Ten mon an", "Gia tien(VND)");
    printf("+------+---------------------+--------------+\n");
    for (int i = 0; i < n; i++) {
        printf("|%-5d |%-20s |%-13d |\n", ds[i].idDish, ds[i].nameDish, ds[i].priceDish);
    }
    printf("+------+---------------------+--------------+\n");
}
int main(){
    int choice, choose, n = 5;
    int backmenu = 1;
    struct Dish listMenu[100] = {{1, "Com rang", 10000}, {2, "Bun bo", 30000}, {3, "My xao", 35000}, {4, "My Cay", 52000}, {5, "Chao hanh", 20000}};

    do{
        printf("\n|------------ MENU DISH -----------|\n");
        printf("|1. Hien thi danh sach mon an      |\n");
        printf("|2. Them mon an chi dinh           |\n");
        printf("|3. Sua mon tai vi tri chi dinh    |\n");
        printf("|4. Xoa phan tu tai vi tri chi dinh|\n");
        printf("|5. Sap xep danh sach              |\n");
        printf("|6. Tim kiem mon an                |\n");
        printf("|7. Thoat                          |\n");
        printf("|----------------------------------|\n");
        
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch(choice){
        	case 1:
                displayDish(listMenu, n);
				break;
        	case 2:
        		addDish(listMenu, &n);
				break;
        	case 3:
                findidDish(listMenu, n);
				break;
        	case 4:
                deleteDish(listMenu, &n);
				break;
            case 5:
                printf("\n--- Menu price ---\n");
                printf("1. Tang dan theo price\n");
                printf("2. Giam dan theo price\n");
                printf("Nhap lua chon: ");
                scanf("%d", &choose);

                if (choose == 1){
                    sortIncrease(listMenu, n);
                } else if (choose == 2) {
                    sortDecrease(listMenu, n);
                } else {
                    printf("Lua chon sai!\n");
                }

                printf("-> Da sap xep!\n");
                break;

            case 6:
                printf("\n--- Menu tim kiem ---\n");
                printf("1. Tim kiem tuyen tinh\n");
                printf("2. Tim kiem nhi phan\n");
                printf("Nhap lua chon: ");
                scanf("%d", &choose);

                if (choose == 1){
                    linearSearch(listMenu, n);
                }
                else if (choose == 2){
                    binarySearch(listMenu, n);
                } else {
                    printf("Lua chon sai!\n");
                }
                break;
            case 7:
        		printf("Thoat chuong trinh!");
        	    exit(0);
			default:
				printf("\nVui long nhap lai lua chon!\n");
				break;
		}
	} while(choice != 7);
    return 0;
}
