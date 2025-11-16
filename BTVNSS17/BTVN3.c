#include<stdio.h>
#include<string.h>
int main(){
	char enter1[999];
	printf("Moi ban nhap chuoi ky tu thu 1:");
	fgets (enter1,sizeof(enter1),stdin);
	enter1[strcspn(enter1,"\n")] = '\0';
	char enter2[666];
	printf("Moi ban nhap chuoi ky tu thu 2:");
	fgets (enter2,sizeof(enter2),stdin);
	enter2[strcspn(enter2,"\n")] = '\0';
	strcat(enter1,enter2);
	printf("mang sau noi la: %s ",enter1);
}
