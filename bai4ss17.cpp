#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int i, j, tmp;
	char x;
	char str[100];
	printf("Nhap vao mot chuoi ky tu:  ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")]=0;
	printf("Nhap vao ky tu muon xoa:  ");
	scanf("%c", &x);
	int length = strlen(str);

//	printf("%c", x);
//	printf("%s", str);
//	
	
//	if(str[1]=x){
//		
//		printf("nn");
//	}
	
	for(i=0;i<length;i++){
		if(str[i]==x){
			for(j=i; j<length;j++){
				str[j]=str[j+1];
				
			}

			length--;
			
		}
	}
	printf("%s", str);
	
	return 0;
}