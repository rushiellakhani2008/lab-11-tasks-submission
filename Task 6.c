#include<stdio.h>
#include<string.h>

struct salary{
	float pay;
	float bonus;
	float deduction;
};

struct employee{
	int id;
	char name[100];
	struct salary sal;
};

void Addemployee(struct employee *e1){
	
		printf("Enter Employee ID: ");
		scanf("%d", &e1->id);
		
		printf("Enter name: ");
		scanf(" %[^\n]", e1->name);
		
		printf("Enter basic pay: ");
		scanf("%f", &e1->sal.pay);
		
		printf("Enter bonus: ");
		scanf("%f", &e1->sal.bonus);
		
		printf("Enter deduction: ");
		scanf("%f", &e1->sal.deduction);
		
	}

float netSalary(struct salary sal){
	return sal.pay + sal.bonus - sal.deduction;
}

void display(struct employee e1){
	float net = netSalary(e1.sal);
	printf("\nEmployee details:\n");
	printf("\nId of the employee: %d\n", e1.id);
	printf("Name of employee: %s\n", e1.name );
	printf("Basic pay: %.2f\n", e1.sal.pay);
	printf("Bonus: %.2f\n", e1.sal.bonus);
	printf("Deduction: %.2f\n", e1.sal.deduction);
	printf("Net Salary: %.2f\n", net);
}

int main(){
	int i,n;
	
	printf("Enter number of employees: ");
	scanf("%d", &n);
	
	struct employee e[n];
	
	for(i=0;i<n;i++){
		printf("Employee %d details:\n ", i+1);
		Addemployee(&e[i]);
	} 
	
	printf("All employee details:\n ");
	for(i=0;i<n;i++){
	display(e[i]);
    }
	return 0;
}
