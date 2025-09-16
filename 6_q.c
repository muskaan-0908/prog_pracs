<<<<<<< HEAD
#include <stdio.h>
int main() {
    int num, sum=0, digit;

    printf("enter a 5-digit number : ");
    scanf("%d" , &num);

    while(num>0) {
        digit = num%10;
        sum = sum+ digit;
        num = num/10;

    }
    printf("sum of digits = %d \n ", sum);

    return 0;
=======
#include <stdio.h>
int main() {
    int num, sum=0, digit;

    printf("enter a 5-digit number : ");
    scanf("%d" , &num);

    while(num>0) {
        digit = num%10;
        sum = sum+ digit;
        num = num/10;

    }
    printf("sum of digits = %d \n ", sum);

    return 0;
>>>>>>> 0066241d16eb197469278f6dc9117c90f2af0b18
}