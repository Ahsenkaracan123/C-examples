#include<stdio.h>
int main(){

char islem;
int a,b;
printf("iki sayi girin",a,b);
scanf("%d %d",&a,&b);
printf("yapacaginiz islemi secin",islem);
scanf(" %c",&islem);
switch(islem){
	case '+': printf(" %d+%d=%d",a,b,a+b);
	break;
	case '*': printf(" %d*%d=%d",a,b,a*b);
	break;
	case '-': printf(" %d-%d=%d",a,b,a-b);
	break;
	case '/': printf(" %d/%d=%d",a,b,a/b);
	break;
	default : printf("hatali islem girdiniz");
	break;
	
}
}
