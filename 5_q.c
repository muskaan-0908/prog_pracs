<<<<<<< HEAD
#include <stdio.h>
int main() {

    int n,i;
    printf("enter the number : " , n);
    scanf("%d" , &n);

    for(i=2; i<n; i++) {
        if(n%i==0) {
            printf("not prime");
            return 0;

        }
        else{
            printf("prime");
            return 0;
        }
    }
    return 0;

=======
#include <stdio.h>
int main() {

    int n,i;
    printf("enter the number : " , n);
    scanf("%d" , &n);

    for(i=2; i<n; i++) {
        if(n%i==0) {
            printf("not prime");
            return 0;

        }
        else{
            printf("prime");
            return 0;
        }
    }
    return 0;

>>>>>>> 0066241d16eb197469278f6dc9117c90f2af0b18
}