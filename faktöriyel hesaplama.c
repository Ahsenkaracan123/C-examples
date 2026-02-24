#include<stdio.h>
int main()
{
	int sayi,x=1,carpim=1;
	printf("sayi girin");
	scanf("%d",&sayi);
	for(x=1;x<=sayi;x++)
	{
		carpim=carpim*x;
		if(x<sayi)
		{
		
		printf("%d*",x);
	}
	else
	{
		printf("%d= %d",x,carpim);	
	}
	
	
			
		
	}
	
	
}
