#include <stdio.h>

 even() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n % 2 == 0)
        printf("Even number\n");
    else
        printf("Odd number\n");

   // return 0;
}

