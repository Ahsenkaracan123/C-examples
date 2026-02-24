#include<stdio.h>
int main()
{
	int bakiye,tutar,x=100,kalanpara,onay;
	printf("bakiye ve tutari girin");
	scanf("%d%d",&bakiye,&tutar);
	if(tutar>bakiye)
	{
		printf("yetersiz bakiye");
	}
	if(tutar<bakiye && bakiye<x)
	{
		printf("bakiyeniz kritik seviyeye dusecek onayliyor musunuz?\n 1:evet,0:hayir");
		scanf("%d",&onay);
		if(onay==1)
		{
			kalanpara=bakiye-tutar;
			printf("kalan paraniz %d \n");
		}
		else
		{
			printf("isleminiz iptal edildi");
		}
		
		
	}
}
