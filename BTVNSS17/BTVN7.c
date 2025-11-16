#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char A[200];
	printf("Moi ban nhap ky tu A:");
	fgets (A,sizeof(A),stdin);
	A[strcspn(A,"\n")] = '\0';
	
	char B[100];
	printf("Moi ban nhap ky tu B: ");
	fgets (B,sizeof(B),stdin);
	B[strcspn(B,"\n")] = '\0';
	
	if(strstr(A,B) != NULL){
		printf("B la tap con cua A");
	} else{
		printf("B khong phai tap con cua A ");
	}
	
	return 1;
}
