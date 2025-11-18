#include<stdio.h>
struct student{
	char name[50];
	int age;
	long phoneNum;
};
int main(){
	struct student student1;
	student1.age=20;
	student1.phoneNum=36363636;
	snprintf(student1.name,sizeof(student1.name),"Ha Duc Minh");
	printf("%s\n",student1.name);
	printf("%d\n",student1.age);
	printf("%ld",student1.phoneNum);
}
