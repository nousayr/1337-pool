#include <stdio.h>
#include <unistd.h>

int main()
{
    close(1);
    printf("%i", printf("hello"));
}