
////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

int main() {
    int num, i, count;

    for(num = 1; num <= 10; num++) {

        if(num == 1) {
            printf("1 is neither Prime nor Composite\n");
        }
        else {
            count = 0;

            for(i = 1; i <= num; i++) {
                if(num % i == 0) {
                    count++;
                }
            }

            if(count == 2) {
                printf("%d is a Prime Number\n", num);
            }
            else {
                printf("%d is a Composite Number\n", num);
            }
        }
    }

    return 0;
}

