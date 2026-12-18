#include <stdio.h>

sample(int a, int b)
{
    if (a==1)return 1;
    else return(b+sample(a-1,b));
}

main()
{
    int x,y,z;

    clrscr(x,y,z);

    scanf("%d%d",&x,&y);
    z = sample(x,y);

    printf("the value of z is %d",z);

    getch();

}
when x=5 and y=6



 return 0;







