#include<stdio.h>
#include<string.h>

typedef struct {
	 int id;
    char name[50];
    int age;
}Sv;
void add(Sv stu[],int *length){
	int addIndex;
	printf("Nhap gia tri can chen");
	scanf("%d",&addIndex);
	
	for(int i=*length;i>=addIndex;i--){
		stu[i]=stu[i-1];
	}
	
    printf("\n--- NHAP THONG TIN SINH VIEN MOI ---\n");	
    printf("Nhap id sinh vien");
    scanf("%d",&stu[addIndex].id);
    getchar();

    printf("Nhap ho va ten: ");
    fgets(stu[addIndex].name, sizeof(stu[addIndex].name), stdin);
    stu[addIndex].name[strcspn(stu[addIndex].name, "\n")] = '\0'; 

    printf("Nhap tuoi: ");
    scanf("%d", &stu[addIndex].age);
	(*length)++;
}


int main(){
	Sv sv[50]={
		{1,"Nguyen Van A",18},
		{2,"Nguyen Van B",19},
		{3,"Nguyen Van C",20},
		{4,"Nguyen Van D",21},
		{5,"Nguyen Van E",22},
	};
	int length=5;
	for(int i = 0 ; i <length ; i++){
		printf("ID : %d | Age : %d | Name : %s | \n ",sv[i].id,sv[i].age, sv[i].name);
	}
	add(sv,&length);
	printf("---Thong tin hoc sinh sau khi cap nhap---\n");
	for(int i= 0;  i < length; i ++){
		printf("ID: %d \n",sv[i].id);
		printf("Ten: %s \n", sv[i].name);
		printf("Tuoi: %d \n", sv[i].age);
	
}	
return 0;
}
