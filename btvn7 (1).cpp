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

 void xoasinhvien(){
 	int delid;
 	printf("Nhap ma sv can xoa");
 	scanf("%d",&delid);
 	for(int i=0;i<count;i++){
 		if(sv[i].id=delid){
 			sv[i]=sv[i+1];
		 }
	 }
	 count--;
}
void hienthidanhsach(){
	for(int i=0;i<count;i++){
		printf("ID:%d,Name:%s,Age:%d,phoneNumber:%s\n",sv[i].id,sv[i].name,sv[i].age,sv[i].phoneNumber);
	}
	printf("\n");
}
int main(){
	khoiTaoDuLieu();
	xoasinhvien();
	hienthidanhsach();
	return 0;
}


