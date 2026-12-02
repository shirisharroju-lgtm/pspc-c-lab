#include <stdio.h>
 
int main() {
    char src[100], dest[100];
    int i;
 
    printf("Enter a string: ");
    scanf("%s", src);
 
    for (i = 0; src[i] != '\0'; i++) {
        dest[i] = src[i];
    }
    dest[i] = '\0';   // terminate the copied string
 
    printf("Copied string = %s\n", dest);
 
    return 0;
}
