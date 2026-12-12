// The double backslash \\ is used to print a single backslash.

// #include <stdio.h>

// int main() {
//     int num = 5;
//     {
//         int num = 10;
//         printf("%d ", num);
//     }
//     printf("%d", num);
//     return 0;
// } ans 10 5

/*
#include <stdio.h>

int main() {
    char character = 130;
    printf("%d", character);
    return 0;
}
    
The code initializes a character variable named character with the value 130.
 However, a signed char has a range from -128 to 127, so overflow occurs, and the value wraps around to -126. 
 The output is -126
 */