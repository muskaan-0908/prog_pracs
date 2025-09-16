#include <stdio.h>
int main() {

    int a,b,sum, avg;
    printf("enter first number : ");
    scanf("%d", &a);

    printf("enter second number : ");
    scanf("%d", &b);

    sum=a+b;
    printf("sum = %d\n" , sum);

    avg = (a+b)/2;
    printf("avg = %d \n" , avg);
    return 0;

}