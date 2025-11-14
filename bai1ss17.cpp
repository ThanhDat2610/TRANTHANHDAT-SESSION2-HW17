#include <stdio.h>
#include <string.h>

int main(){
    char str[100];
    char newStr[100];
    printf("Nhap chuoi: ");
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = '\0';

    int length = strlen(str);
    int i;

    for(i = 0; i < length; i++){
        newStr[i] = str[length - 1 - i];
    }
    newStr[length] = '\0'; 

    printf("Chuoi dao nguoc: %s", newStr);

    return 0;
}
