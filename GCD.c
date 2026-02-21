#include <stdio.h>

int main() {
    int num1, num2, a, b, remainder;

    for (;;) {
        printf("Enter Your Fraction (e.g., 12/8, Enter 0/0 to Exit): "); scanf("%d/%d", &num1,&num2);
        // Check if scanf successfully read two integers
         if(num1 == 0 || num2 == 0){
            break;
        }

        // We use temporary variables 'a' and 'b' so we don't 
        // lose the original values of num1 and num2
        a = num1;
        b = num2;

        while (b != 0) {
            remainder = a % b;
            a = b;
            b = remainder;
        }

        // After the loop, 'a' holds the GCD
        printf("GCD of %d/%d is %d\n", num1, num2, a);
    }

    return 0;
}
