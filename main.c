#include <stdio.h>
#include <string.h>

int main()
{
    char a[]="Hello";
    char b[]="Hello";
    char c[]="Hi";
    printf("%d\n",strcmp(a,b));
    printf("%d\n",strcmp(a,c));
    return 0;
}
