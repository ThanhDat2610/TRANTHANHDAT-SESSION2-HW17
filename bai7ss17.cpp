      
#include<stdio.h>
#include<string.h>

int main(){
	char stringA[256];
	char stringB[256];
	int lenA, lenB;
	int check = 0;
	printf("Enter String A: ");
	fgets(stringA, sizeof(stringA), stdin);
	printf("Enter String B: ");
	fgets(stringB, sizeof(stringB), stdin);
	stringA[strcspn(stringA, "\n")] = 0;
	stringA[strcspn(stringA,"\n")] = '\0';
	stringB[strcspn(stringB,"\n")] = '\0';
	int flat = 1;
	int i,j;
	for(i=0; i<= (strlen(stringA) - strlen(stringB)); i++){
		for(j=0; j<strlen(stringB); j++){
			if(stringA[i+j] != stringB[j]){
			flat = 0;
			break;
			}
		}
		if(flat == 1){
			printf("%s la chuoi con cua %s", stringB, stringA);
			return 0;
		}
		printf("%s khong phai la chuoi cua %s", stringB, stringA);
	}
}

