#include <stdio.h> //I/O library
#include <math.h>  // Math library

int max(int x, int y);

int main()
{

    printf("Hello World\n"); // \n = new line
    printf("The square root of 4 is %f\n", sqrt(4));
    // gcc exercise1.c <- compiles your .c file
    // if no output file name is given, it will
    // default to the name: a.out
    // gcc -o hello exercise1.c
    // above command compiles exercise1.c
    // and generate output file called hello
    // to execute your output file, use:
    //  ./hello

    unsigned int x; // variable declaration
    int i, j, k;
    char letter;
    float number1;
    double number2;
    x = 14;
    k = x + 2; // k = 16(in decimal)
    letter = 'A';
    letter = letter + 1; // letter = B
    number1 = 3;
    number2 = 2.5;
    printf("x = %o\n", x);
    //%d = decimal
    //%f = float
    //%x = hexadecimal
    //%o = octal
    //%c = character
    //%s = string
    // ( \n is the same as endl in c++)
    printf("The letter after A is %c\n", letter);
    printf("k = %x\n", k);
    short num3; // 16 bit signed integer
    int num4;   // 32 bit signed integer
    long num5;  // 8 bytes
    // float is  a 4 byte signed real number
    // double is a 8 byte signed real number
    printf("number of bytes in an int: %lu\n", sizeof(short));

    int y = x + 5; // y = 14 + 5 = 19
    y += 3;        // y = y + 3
    // -=, *=, /= all of these work as above.
    y++; // Increment y by 1
    y--; // Decrement y by 1

    // printf Exercise
    printf("Name: %s, Age: %d\n", "Ali", 32);
    printf("Height: %f, Year: %d\n", 6.1, 1992);
    char letter2 = 99;
    printf("letter2 value is %d which is the ASCII value of %c\n", letter2, letter2);
    //````````````````````````````````
    // Reading in data
    int num7;
    int num8;
    printf("Enter a number: ");
    scanf("%d", &num7); // Read a value into num7
    printf("Enter another number: ");
    scanf("%d", &num8);

    printf("%d + %d = %d\n", num7, num8, num7 + num8);

    // Compare both scanned numbers and
    // see which is larger
    int larger;
    if (num7 > num8)
    {
        larger = num7;
        printf("%d is a larger number", num7);
    }
    else
    {
        larger = num8;
        printf("%d is a larger number\n", num8);
    }

    // Check if num7 is an odd number
    if (num7 % 2 == 1)
    {
        printf("%d is an odd number\n", num7);
    }
    else
    {
        printf("%d is an even number\n", num7);
    }

    // Create a loop that multiplies variable n
    // by 2 until a certain threshold

    int n = 1;
    int threshold = 65;

    while (n < threshold)
    {
        printf("%d\n", n);
        n = n * 2;
    }

    // For Loop example

    // Make a loop that counts starting from
    // user input until previous threshold variable

    int input;
    printf("Please enter a starting value:");
    scanf("%d", &input);

    for (int i = input; i < threshold; i++)
    {
        printf("Current value is %d\n", input);
        input++;
    }
    int bigger = max(num7, num8);
    printf("After returning, the larger of the 2 values is: %d\n", bigger);
    return 0;
}

int max(int x, int y)
{
    int bigger;
    if (x > y)
        bigger = x;
    else
        bigger = y;
    printf("In max, before returning, x: %d, y: %d\n", x, y);
    return bigger;
}