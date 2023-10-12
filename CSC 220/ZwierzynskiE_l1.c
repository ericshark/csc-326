#include <stdio.h>
#include <stdlib.h>

int main()
{
    unsigned int x;
    unsigned int *px = &x;


    int *py = (int *)malloc(sizeof(int));
    if (py == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }


    printf("Enter value for x in hex (e.g. 0xaabbccdd): ");
    scanf("%x", &x);


    printf("Enter value for *py in hex (e.g. 0x12345678): ");
    scanf("%x", py);


    char *pc;
    int i;


    printf("\nValue of x: %x\n", x);
    printf("Address stored in px: %p\n", px);
    printf("Value pointed by py: %x\n", *py);
    printf("Address of py: %p\n", py);

 
    pc = (char *)&x;
    printf("\nBytes of x (little-endian order):\n");
    for (i = 0; i < sizeof(x); i++)
    {
        printf("Address: %p, Value: %x\n", pc, *pc);
        pc++;
    }


    pc = (char *)&px;
    printf("\nBytes of px (little-endian order):\n");
    for (i = 0; i < sizeof(px); i++)
    {
        printf("Address: %p, Value: %x\n", (pc + i), *(pc + i));
    }

   
    pc = (char *)py;
    printf("\nBytes of *py (little-endian order):\n");
    for (i = 0; i < sizeof(int); i++)
    {
        printf("Address: %p, Value: %x\n", pc, *pc);
        pc++;
    }

    pc = (char *)&py;
    printf("\nBytes of py (little-endian order):\n");
    for (i = 0; i < sizeof(py); i++)
    {
        printf("Address: %p, Value: %x\n", (pc + i), *(pc + i));
    }

 
    free(py);

    return 0;
}
