#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
	char longest[50] ="";
	char enter[300];
	printf("Moi ban nhap chuoi ky tu:");
	fgets (enter,sizeof(enter),stdin);
	enter[strcspn(enter,"\n")] = '\0';
	
	char *word = strtok(enter," ");
	while(word != NULL){
		if (strlen(word) > strlen(longest)){
			strcpy(longest, word);
			
		}
		word = strtok(NULL," ");
	}
	printf("Tu dai nhat :%s\n",longest);
	printf("Do dai: %d",strlen(longest));
	
	return 0;
}
