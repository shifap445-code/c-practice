// wap to check if a character entered by user is upper or lower case.
#include <stdio.h>
int main()
{
    char ch;
    printf("enter character");
    scanf("%c", &ch);
    // condition check
    if (ch>='A' &&ch<='Z')
    {
        printf("upper case\n");
    }
    else if (ch >= 'a' && ch<= 'z')
    {
        printf("lower case\n");
    }
    else
    {
        printf(" not a eng letter");
    }
    return 0;
}
