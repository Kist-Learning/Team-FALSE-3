//Read one character using getchar() and display it using putchar() . Also print its ASCII
//value.
#include <stdio.h>
int main()
{
    char a;
    printf("Enter a character: ");
    a = getchar();
    printf("The character is: ");
    putchar(a);
    printf("\nASCII value is: %d\n", a);
    return 0;
}
