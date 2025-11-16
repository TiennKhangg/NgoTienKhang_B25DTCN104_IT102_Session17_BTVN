#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char enter2[200];
	char enter1[200];
	int choice;
	do{
		printf("\n____________MENU____________\n");
		printf("1. Nhap ky tu thu 1: \n");
		printf("2. Nhap ky tu thu 2: \n");
		printf("3. So sanh \n");
		printf("4. Thoat \n");
		printf("Moi ban nhap lua chon :");
		scanf ("%d",&choice);
		switch(choice){
			case 1:{				
				printf("Moi ben nhap ky tu thu 1: ");
				fgets (enter1, sizeof(enter1), stdin);
				enter1[strcspn(enter1,"\n")] = '\0';
				break;
			}
			case 2:{				
				printf("Moi ban nhap ky tu thu 2: ");
				fgets (enter2,sizeof(enter2),stdin);
				enter2[strcspn(enter2,"\n")] = '\0';
				break;
			}
			case 3:{
				if ( strcmp (enter1, enter2) ==0) {
					printf("Giong nhau");
				} else{
					printf("Khac nhau");
				}				
				break;
			}
			
		}
	} while (choice != 4);
	return 0;
}
