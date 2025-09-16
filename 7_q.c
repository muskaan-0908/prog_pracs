<<<<<<< HEAD
#include <stdio.h>
int main() {
    int num, rev =0, digit;
    printf("enter a 5-digit number : ");
    scanf("%d", &num);

    while(num>0) {
        digit = num%10;
        rev = rev*10 + digit;
        num = num/10;

    }
    printf("reversed number = %d \n" , rev);

    return 0;

=======
#include <stdio.h>
int main() {
    int num, rev =0, digit;
    printf("enter a 5-digit number : ");
    scanf("%d", &num);

    while(num>0) {
        digit = num%10;
        rev = rev*10 + digit;
        num = num/10;

    }
    printf("reversed number = %d \n" , rev);

    return 0;

>>>>>>> 0066241d16eb197469278f6dc9117c90f2af0b18
}