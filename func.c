#include <stdio.h>
#include "func.h"
#include "workers.h"
#include "salary.h"
void print1 (Worker wor[], Salary sal[]){
	printf("%s's salary = %d\n",wor[0].name, sal[0].summ);
}

void print2(Worker wor[], Salary sal[]){
	printf("%s's salary = %d\n", wor[1].name, sal[1].summ);
}

void print3(Worker wor[], Salary sal[]){
	printf("%s's salary = %d\n", wor[2].name, sal[2].summ);
}

void print_all(Worker wor[], Salary sal[], int count_wor){
	for(int i = 0; i < count_wor; i++){
		printf("%s's salary = %d\n", wor[i].name, sal[i].summ);
	}
	int copy_salary (char *fname, Salary sal[], int limit){
		int count_sal = 0;
		FILE *f1 = fopen("salarystruct.txt", "r");
		if (f1 == NULL)
			printf("File not found");
		else 
			while(fscanf(f1, "%d %d", &sal[count_sal].id, &sal[count_sal].summ) == 2) {
				count_sal++;
			}
		return count_sal;
	}
	
	int copy_workers (char *fname, Worker wor[], int limit){
		int count_wor = 0;
		FILE *f1 = fopen("workersstruct.txt", "r");
		if (f1 == NULL)
			printf("File not found");
		else 
			while(fscanf(f1, "%d %s", &wor[count_wor].id, wor[count_wor].name) == 2) {
				count_wor++;
			}
		return count_wor;
	}
}
