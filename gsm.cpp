 #include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
	int n1,n2,i,gsm=1;
	printf("Enter two numbers");
	scanf("%d%d",&n1,&n2);
	for(i=1;i<=n1&&i<=n2;i++)
	{
		if(n1%i==0 && n2%i==0)
		gsm=i;
	}
	printf("GSM is %d",gsm);
getch();
return 0;

}
