#include<stdio.h>
#include<string.h>
int main(){
	char enter[100];
	char x;	
	int j = 0;
	printf("Nhap chuoi: ");
	fgets(enter,sizeof(enter),stdin);
	enter[strcspn(enter,"\n")] = '\0';
	printf("Nhap ky tu muon xoa: ");
	scanf("%c",&x);
	int i;
	for ( i = 0; i < strlen(enter); i++){
		if ( enter[i] != x){
			enter[j++] = enter[i];
		}
	} 
	enter[j] = '\0';
	printf("Chuoi sau khi xoa la: %s",enter);
	
	
	return 0;
}
