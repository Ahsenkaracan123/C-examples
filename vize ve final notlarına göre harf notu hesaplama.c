#include<stdio.h>
int main()
{
	char harfnotu;
	int vize,final;
	printf("vize ve final notlarini giriniz");
	scanf("%d %d",&vize,&final);
	if((vize*0.4)+(final*0.6)>=88)
	{
		printf("ogrencinin harf notu = AA",harfnotu);
	}
	else if((vize*0.4)+(final*0.6)>=81)
	{
		printf("ogrencinin harf notu = BA",harfnotu);
	}
	else if((vize*0.4)+(final*0.6)>=74)
	{
		printf("ogrencinin harf notu = BB",harfnotu);
	}
	else if((vize*0.4)+(final*0.6)>=67)
		{
				printf("ogrencinin harf notu = CB",harfnotu);
		}
		else if((vize*0.4)+(final*0.6)>=60)
		{
				printf("ogrencinin harf notu = CC",harfnotu);
		}
		else if((vize*0.4)+(final*0.6)>=53)
		{
				printf("ogrencinin harf notu = DC",harfnotu);
		}
		else if((vize*0.4)+(final*0.6)>=46)
		{
				printf("ogrencinin harf notu = DD",harfnotu);
		}
		else if((vize*0.4)+(final*0.6)>=39)
		{
				printf("ogrencinin harf notu = FD",harfnotu);
		}
		else 
		
				printf("ogrencinin harf notu = FF",harfnotu);
		
}
