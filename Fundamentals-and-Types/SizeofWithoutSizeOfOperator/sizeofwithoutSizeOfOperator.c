#include<stdio.h>
#include<stdint.h>

/* Cast to char pointers so subtraction counts bytes, not elements of var's type. */
#define SIZEOF(var)     ((char *) (&var + 1) - (char *)(&var))

int main()
{
    uint32_t data;

    printf("Size of datatype is %ld\n", SIZEOF(data));
    return 0;
}