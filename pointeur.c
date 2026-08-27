#include<stdio.h>
int main()
{
int x=5;
int *p;
p=&x;

printf("la valeur de x est :%d \n",x);
printf("l'adresse de x est :%p \n",&x);

printf("la valeur de p est :%p \n",p);
printf("l'adresse de p est :%p \n",&p);
printf("la valeur ou la quelle pointe p est : %d \n",*p);
	
	
	
	return 0;
}
