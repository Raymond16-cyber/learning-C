#include <stdio.h>

int main()
{
    int age = 10;

    // %zu is the format specifier for type size_t
    printf("an int uses %zu bytes of memory. But it depends on my System\n", sizeof(int)); 
    return 0;
}