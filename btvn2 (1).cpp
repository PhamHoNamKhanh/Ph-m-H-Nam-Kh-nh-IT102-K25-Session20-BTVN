#include<stdio.h>
#include<string.h>

struct Student{
	char name[100];
	int age;
	long long phoneNumber;
};
int main(){
	struct Student student1;
	printf("Nhap ten hoc sinh:");
	fgets(student1.name,sizeof(student1.name),stdin);
	student1.name[strcspn(student1.name,"\n")]='\0';
	printf("Nhap tuoi cua hoc sinh");
	scanf("%d",&student1.age);
	
	printf("Nhap so dien thoai cua hoc sinh");
	scanf("%lld",&student1.phoneNumber);
	
	printf("%s\n",student1.name);
	printf("%d\n",student1.age);
	printf("%ld",student1.phoneNumber);
	
}
