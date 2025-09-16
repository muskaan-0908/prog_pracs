<<<<<<< HEAD
#include <stdio.h>
int main() {

    int n, num, greatest,i;
    printf("enter how many numbers: ");
    scanf("%d" , &n);

    printf("enter number 1: ");
    scanf("%d" , &greatest);

    for(i=2; i<=n; i++) {
        printf("enter number %d: ", i);
        scanf("%d" , &num);

        if(num>greatest) {
            greatest=num;

        }
    }

    printf("greaest number = %d\n" , greatest);

    return 0;
=======
#include <stdio.h>
int main() {

    int n, num, greatest,i;
    printf("enter how many numbers: ");
    scanf("%d" , &n);

    printf("enter number 1: ");
    scanf("%d" , &greatest);

    for(i=2; i<=n; i++) {
        printf("enter number %d: ", i);
        scanf("%d" , &num);

        if(num>greatest) {
            greatest=num;

        }
    }

    printf("greaest number = %d\n" , greatest);

    return 0;
>>>>>>> 0066241d16eb197469278f6dc9117c90f2af0b18
}