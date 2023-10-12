#include <stdio.h> 
#include <math.h>  

int main(void)
{
    unsigned int decForm;
    unsigned int hexForm;
    unsigned int octForm;

    printf("Enter an unsigned integer in decimal: ");
    scanf("%u", &decForm);

    printf("Enter an unsigned integer in hexadecimal: ");
    scanf("%x", &hexForm);

    printf("Enter an unsigned integer in octal: ");
    scanf("%o", &octForm);

    printf("%u is stored as hex %x and octal %o\n", decForm, decForm, decForm);
   // printf("%x is stored as decimal %u and octal %o\n", hexForm, hexForm, hexForm);
    printf("%x is stored as decimal %d and octal %o \n", hexForm, hexForm,hexForm);
    
    printf("%o is stored as decimal %u and hex %x\n", octForm, octForm, octForm);

    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("Largest hexadecimal:  0x7FFFFFFF or 2147483647 in decimal\n");

    printf("Address of decForm: %p \n", &decForm);
    printf("Address of hexForm: %p\n", &hexForm);
    printf("Address of octForm: %p\n", &octForm);

char input[100];

printf("Enter a phrase then press enter: ");
fgets(input, sizeof(input), stdin); 

for (int i = 0; i < sizeof(input) && input[i] != '\0'; i++)
{
    if (input[i] == '\n')
    {
        input[i] = '\0';
        break;
    }
}

printf("Address: ASCII value\n");

for (int i = 0; input[i] != '\0'; i++)
{
    printf("%p: 0x%x \n", &input[i], (unsigned char)input[i]);
}

int x;
int leftShift, rightShift;

printf("Enter an integer: ");
scanf("%d", &x);

printf("Multiply by two raised to the power: ");
scanf("%d", &leftShift);
printf("%d x %d = %d\n", x, 1 << leftShift, x << leftShift);

printf("Divide by two raised to the power: ");
scanf("%d", &rightShift);
printf("%d / %d = %d\n", x, 1 << rightShift, x >> rightShift);

printf("Enter in 5 number to the array to reverse: ");
int nums[5];
for (int j = 0; j < 5; j++)
{
    scanf("%d", &nums[j]);}

    int size = sizeof(nums) / sizeof(nums[0]);
    for (int i = size - 1; i >= 0; i--)
    {
        printf("%d  ", nums[i]);
    }

    return 0;
}
