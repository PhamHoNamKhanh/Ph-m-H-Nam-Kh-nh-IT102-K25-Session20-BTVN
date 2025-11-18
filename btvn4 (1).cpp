#include<stdio.h>
#include<string.h>
struct Student{
	char name[100];
	int age;
	int id;
	long long phoneNumber;
};
int main(){
	struct Student student[5];
	for(int i=0;i<5;i++){
		student[i].id=i+1;
		printf("Nhap ten sinh vien:");
		fgets(student[i].name,sizeof(student[i].name),stdin);
		student[i].name[strcspn(student[i].name,"\n")]='\0';
		printf("Nhap tuoi sinh vien: ");
		scanf("%d",&student[i].age);
		printf("Nhap so dien thoai cua sinh vien: ");
		scanf("%d",&student[i].phoneNumber);
		fflush(stdin);
		printf("\n");
	}
	for(int i=0;i<5;i++){
		printf("Student %d name:%s,Age:%d,id:%d,phoneNumber:%lld\n",i+1,student[i].name,student[i].age,student[i].id,student[i].phoneNumber);
	}
	return 0;
}

