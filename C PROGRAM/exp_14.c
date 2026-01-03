#include <stdio.h>
#include <string.h>

int main() {
    char strA[50], strB[50], strC[50];
    
    printf("Enter first string: ");
    gets(strA);  

    printf("Enter second string: ");
    gets(strB);  

  
    printf("Length of first string: %lu\n", strlen(strA));

   
    strcpy(strC, strA);
    printf("After copying, strC = %s\n", strC);

   
    strcat(strA, strB);
    printf("After concatenation, strA = %s\n", strA);

    
    if(strcmp(strB, strC) == 0) {
        printf("strB and strC are equal\n");
    } else {
        printf("strB and strC are not equal\n");
    }

    return 0;
}