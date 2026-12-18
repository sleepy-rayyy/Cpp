#include<stdio.h>
#include<stdlib.h>

int main()

{
	char name[50],ys[20];
	int a,b,c,d,e,f,add,sub,mul;
	float g,h,div,avg;
	printf("Name:");
	scanf("%[^\n]",&name);
	system("cls");
	printf("Year & Section:");
	scanf("%s",&ys);
	system("cls");
	printf("Enter two numbers:");
	scanf("%d %d",&a,&b);
	system("cls");
	printf("Enter two numbers:");
	scanf("%d %d",&c,&d);
	system("cls");
	printf("Enter two numbers:");
	scanf("%d %d",&e,&f);
	system("c/s");
	printf("Enter two numbers:");
	scanf("%f %f", &g,&h);
	system("cls");
	add= a + b;
	sub= c - d;
	mul= e * f;
	div= g / h;
	avg=(add+sub+mul+div)/4;
	printf("Name: %s\n",name);
	printf("Year & Section:%s\n",ys);
	printf("Calculator:\n");
	printf("Sum = %d\n",add);
	printf("Difference = %d\n",sub);
	printf("product = %d\n",mul);
	printf("Quotient= %.2f\n",div);
	printf("Total Average = %.2f\n",avg);
	printf("\n\n");
	printf("I LOVE YOU");
	
	return 0;
	
	
}
