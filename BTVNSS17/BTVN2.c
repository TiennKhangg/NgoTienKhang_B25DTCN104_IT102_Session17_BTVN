#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){

	int choice;
	int i;
	char enter[200];
	do{
		printf("\n_________________MENU_________________\n");
		printf("1. In ra chuoi chuyen thanh chu Hoa \n");
		printf("2. In ra chuoi duoc chuyen thanh chu thuong \n");
		printf("Moi ban nhap chuoi : ");
		fgets (enter, sizeof (enter), stdin);
		enter[strcspn(enter,"\n")] = '\0';
		printf("Moi ban dua ra lua chon :");
		scanf ("%d", &choice);
		
		switch (choice){
			case 1:{
				printf("Chuoi sau khi chuyen thanh chu hoa :");
				for(i = 0; i < strlen(enter);i++){
					enter[i] = 	toupper(enter[i]);
					printf("%c",enter[i]);
				}	
				
				break;
			}
			case 2: {
				printf("Chuoi sau khi chuyen thanh chu thuong:");
				for(i = 0; i < strlen(enter); i++){
					enter[i] = tolower(enter[i]);
					printf("%c",enter[i]);
				}
				
				break;
			}
		}
	} while(choice != 0);
	return 0;
}
