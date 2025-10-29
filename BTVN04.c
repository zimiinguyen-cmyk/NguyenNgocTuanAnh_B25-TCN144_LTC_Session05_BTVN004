#include <stdio.h>
#include <ctype.h>

int main(){
    char c;

    printf("Nhap mot ky tu: ");
    scanf("%c", &c);

    if (islower(c)){
        printf("Chu hoa tuong ung: %c\n", toupper(c));
    } 
    else if (isupper(c)){
        printf("Chu thuong tuong ung: %c\n", tolower(c));
    } 
    else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
    
}
