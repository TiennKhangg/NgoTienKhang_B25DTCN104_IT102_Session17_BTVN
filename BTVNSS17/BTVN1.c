#include<stdio.h>
#include<string.h>
int main(){
	char enter[200];
	printf("Moi ban nhap ky tu: ");
	fgets (enter, sizeof(enter), stdin);
	enter[strcspn(enter,"\n")] = '\0';
	
	int left = 0;
	int right = strlen(enter) - 1;	
	int flag = 1;
	while(left < right){
		if (enter[left] != enter[right]){
			flag = 0;
			break;
		}
		left++;
		right--;
	}
	if ( flag == 1 ){
		printf("La Palindrome");
	} else {
		printf("Khong phai Palindrome");
	}
	return 0;
}
