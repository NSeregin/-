#include <stdio.h>
#include <locale.h>
#include "func.h"
#include "salary.h"
#include "workers.h"
#define WORK 3 // в библиотеке работают 3 сотрудника
#define SAL 3 // у каждого из них по одной зарплате
void show_menu(){
	printf("0 - Выход");
	printf("1 - Информация о создателях");
	printf("2 - Информация о работниках");
}
void show_menu2() {
	printf("A - Вывод зарплаты первого сотрудника");
	printf("B - Вывод зарплаты второго сотрудника");
	printf("C - Вывод зарплаты третьего сотрудника");
	printf("D - Вывод зарплаты всех сотрудников");
}
	int main() {
		setlocale(LC_ALL, "");
		Worker wor[WORK];
		Salary sal[SAL];
		int count_wor = copy_workers("workers.txt", wor, WORK);
		int count_sal = copy_salary("salary.txt", sal, SAL);
		int a = -1; // место, куда программа записывает то, что ввели с клавиатуры
		while (a != 0) {
			show_menu(); 
			scanf("%d", &a);
			switch (a)	{
				case 0: // выход из программы
				printf("Спасибо, что выбираете нас\n");
				getchar(); // читает лишний символ в scanf ("\n")
				break;
				case 1: // информация о программе
				printf("Над проектом работали студенты 202-ИС-25:\n"); 
				printf("Котов М., Серегин Н., Соколов М.\n");
				getchar();
				break;
				case 2: // информация о работниках
				printf("Информация о работниках:\n");
				show_menu2();
				getchar();
				break;
				int b = -1;
				while (b != 0){
					scanf("%d", &b);
					switch (b){
						case 'A': 
					    print1(wor[0].name, sal[0].summ);
						
						
					}
				}
				
				
			}
		}
	}
}
