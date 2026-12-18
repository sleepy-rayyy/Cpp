#include<stdio.h>

int a,b,c;
main()

{
	int a,b,c;
	clrscr();
	
	a=1; b=2; c=3;
	
	printf("%d%d%d\n",a,b,c);
	
	small(a,b,c);
	printf("%d%d%d\n",a,b,c);
	
	medium(&c,&b,&a);
	printf("%d%d%d\n",a,b,c);
	
	large(&b,&c,&a);
	printf("%d%d%d\n",a,b,c);
	
	large(&b,&c,&a);
	printf("%d%d%d\n",a,b,c);
	
	getch();
}
small(int x, int y, int z)
{
	x=x+1;
	y=y+1;
	z=z+1;
	printf("%d%d%d\n",x,y,z);
}
medium(int *x, int *y, int *z)
{
	*x=*x+1;
	*y+*y+1;
	*z+*z+1;
}	
	
large(int *x, int *y, int *z)
{
	*x=*x+1;
	*y=*y+1;
	*z=*z=1;
	printf("%d%d%d\n",*x,*y,*z);
	
	small(*z, *x, *y);	
}	
	
	
	
	
	return 0;
	
	
}
