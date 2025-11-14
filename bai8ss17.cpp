#include <stdio.h>
#include <string.h>

int main() {
    char pass[100];
    int i;
    int hasUpper = 0;    
    int hasLower = 0;      
    int hasDigit = 0;     
    int hasSpecial = 0;    

    printf("Nhap mat khau: ");
    fgets(pass, sizeof(pass), stdin);
    pass[strcspn(pass, "\n")] = '\0'; 

    int length = strlen(pass);

 
    if (length < 8) {
        printf("Khong hop le\n");
        return 0;
    }


    for (i = 0; i < length; i++) {
        char c = pass[i];

        if (c >= 'A' && c <= 'Z') {
            hasUpper = 1;
        }
  
        else if (c >= 'a' && c <= 'z') {
            hasLower = 1;
        }
       
        else if (c >= '0' && c <= '9') {
            hasDigit = 1;
        }
  
        else {
            hasSpecial = 1;
        }
    }

    if (hasUpper && hasLower && hasDigit && hasSpecial) {
        printf("Hop le\n");
    } else {
        printf("Khong hop le\n");
    }

    return 0;
}
