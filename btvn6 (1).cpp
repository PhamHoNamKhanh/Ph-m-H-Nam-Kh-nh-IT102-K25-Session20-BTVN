#include<stdio.h>
#include<string.h>

typedef struct {
	 int id;
    char name[50];
    int age;
    char phoneNumber[15];
}Sinhvien;

Sinhvien sv[50];
int count=5;

void khoiTaoDuLieu() {
    sv[0] = (Sinhvien){1, "Nguyen Van An",     20, "0901234567"};
    sv[1] = (Sinhvien){2, "Tran Thi Be",       19, "0912345678"};
    sv[2] = (Sinhvien){3, "Le Van Cuong",      21, "0923456789"};
    sv[3] = (Sinhvien){4, "Pham Thi Hong",     20, "0934567890"};
    sv[4] = (Sinhvien){5, "Hoang Minh Tuan",   22, "0945678901"};
}

 void themsinhvien(){
 	if(count>=50){
 		printf("Mang da day khong the them sinh vien");
 		return;
 }
 	 Sinhvien moi;  

    moi.id = count + 1;
    printf("\n--- NHAP THONG TIN SINH VIEN MOI ---\n");
    printf("ID tu dong: %d\n", moi.id);

    printf("Nhap ho va ten: ");
    fgets(moi.name, sizeof(moi.name), stdin);
    moi.name[strcspn(moi.name, "\n")] = '\0'; 

    printf("Nhap tuoi: ");
    scanf("%d", &moi.age);

    printf("Nhap so dien thoai: ");
    getchar();  
    fgets(moi.phoneNumber, sizeof(moi.phoneNumber), stdin);
    moi.phoneNumber[strcspn(moi.phoneNumber, "\n")] = '\0';

   
    sv[count] = moi;
    count++;

    printf("Them sinh vien thanh cong!\n");
}

void hienthidanhsach(){
	for(int i=0;i<count;i++){
		printf("ID:%d,Name:%s,Age:%d,phoneNumber:%s\n",sv[i].id,sv[i].name,sv[i].age,sv[i].phoneNumber);
	}
	printf("\n");
}
int main(){
	khoiTaoDuLieu();
	themsinhvien();
	hienthidanhsach();
	return 0;
}


