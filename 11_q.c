#include <stdio.h>
 int main()
 {
 int x, n, i;
 long result = 1;
 printf("Enter base and exponent: ");
 scanf("%d %d", &x, &n);
 for(i=1; i<=n; i++)
 result *= x;
 printf("%d^%d = %ld\n", x, n, result);
 return 0;
 }
