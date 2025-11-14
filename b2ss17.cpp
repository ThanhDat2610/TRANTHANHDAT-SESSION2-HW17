#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
	int choice;
	char str[100];
	int i, j;
	char input[50];
	printf("Nhap chuoi : ");
	fgets(input,sizeof(input),stdin);
	input[strcspn(input,"\n")] = 0;
	printf("%d", size);
	printf("\n *************MENU**************");
	printf("\n 1. Chuyen thanh chu hoa");
	printf("\n 2. Chuyen thanh chu thuong");
	printf("\n Nhap lua chon:  ");
	scanf("%d", &choice);
	switch(choice){
		case 1:
			for( j=0; j<strlen(input) ;j++){
			if(input[j]>='a'&&input[j]<='z'){
				continue;
			}
			else{
				input[j]+=32;
			}}
				for( i=0; i< strlen(input);i++){
				input[i]-=32;
			}
			printf("%s", input);
			
			break;
		case 2:
				for(int i=0; i< strlen(input);i++){
				input[i]+=32;
			}
			printf("%s", input);
			break;
		default:
			break;	
	}
	
	
	return 0;
}