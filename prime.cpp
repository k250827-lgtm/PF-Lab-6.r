#include<stdio.h>

int main() {
    int num, i, isPrime;

    for(num = 1; num <= 10; num++) {

        if(num == 1) {
            printf("1 is neither Prime nor Composite\n");
        }
        else {
            isPrime = 1;   // assume number is prime

            for(i = 2; i <= num/2; i++) {
                if(num % i == 0) {
                    isPrime = 0;  // not prime
                    break;
                }
            }

            if(isPrime)
                printf("%d is a Prime Number\n", num);
            else
                printf("%d is a Composite Number\n", num);
        }
    }

    return 0;
}

