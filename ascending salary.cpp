//store details of 5 employees (id, name, salary) using structure and sort them in ascending order of salary.

#include<stdio.h>
#include<conio.h>
struct employee{
	int id;
	char name[50];
	int salary;
};
int main(){
	struct employee emp[5],temp;
	int i,j;
	printf("Enter details of 5 employee:\n");
	for(i=0;i<5;i++){
		scanf("%d %d",&emp[i].id,&emp[i].salary);
		scanf("%s",&emp[i].name);
	}
	for(i=0;i<5-1;i++){
	for(j=i+1;j<5;j++){
	if (emp[i].salary <emp[j].salary){
          temp=emp[i];
          emp[i]=emp[j];
          emp[j]=temp;
      }
  }
}
// this is changes for git hub practice
printf("employee details in ascending order of salary: \n");
printf("id\tname\tsalary\n");
for (i = 0; i < 5; i++) {
        printf("%d/t", emp[i].id);
        printf("%s/t", emp[i].name);
        printf("%d\n", emp[i].salary);
	}
return 0;
}