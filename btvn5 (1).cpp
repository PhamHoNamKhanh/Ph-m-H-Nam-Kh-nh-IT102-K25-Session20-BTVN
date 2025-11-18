#include<stdio.h>
#include<string.h>
struct Student{
	char name[100];
	int age;
	int id;
	long long phoneNumber;
};
int main(){
	int found=0;
	int id;
	struct Student student[50]={
		{"Ha Duc Minh",20,1,9363636},
		{"Minh Ha",36,2,9181818},
		{"Duc Minh",18,3,923131},
		{"Ha Minh ",36,4,921312},
		{"Viet Luc",45,5,576856},
	};
	for(int i=0;i<5;i++){
		printf("Student %d name:%s,Age:%d,id:%d,phoneNumber:%lld\n",i+1,student[i].name,student[i].age,student[i].id,student[i].phoneNumber);
	}
	printf("\n");
	printf("Nhap id sinh vien");
	scanf("%d",&id);
	getchar();
	for(int i=0;i<5;i++){
		if(student[i].id==id){
			found=1;
			  printf("Tim thay sinh vien co ID = %d\n", id);
            printf("Thong tin cu:\n");
            printf("  Ho ten: %s\n", student[i].name);
            printf("  Tuoi  : %d\n", student[i].age);
            printf("\nNhap thong tin moi:\n");
            printf("  Ho va ten moi: ");
            getchar(); 
            fgets(student[i].name, sizeof(student[i].name), stdin);
            student[i].name[strcspn(student[i].name, "\n")] = 0; 

            printf("  Tuoi moi: ");
            scanf("%d", &student[i].age);

            printf("=> Da cap nhat thong tin sinh vien ID = %d\n\n", id);
            break;
		}
	}
	if(!found){
		printf("Khong tim thay sinh vien");
	}
	printf("DANH SACH SINH VIEN SAU KHI SUA\n");
	for(int i=0;i<5;i++){
		printf("Student %d name:%s,Age:%d,phoneNumber:%lld\n",i+1,student[i].name,student[i].age,student[i].phoneNumber);
	}
	return 0;
}
