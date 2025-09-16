#include <stdio.h>
 int main()
 {
 int n, arr[50], i, key, flag=0;
 printf("Enter number of elements: ");
 scanf("%d", &n);
 printf("Enter elements: ");
 for(i=0; i<n; i++)
 scanf("%d", &arr[i]);
 printf("Enter number to search: ");
 scanf("%d", &key);
 for(i=0; i<n; i++)
 {
 if(arr[i] == key)
 {
 flag = 1;
 break;
 }
 }
 if(flag)
 printf("%d found at position %d\n", key, i+1);
 else
 printf("%d not found\n", key);
 return 0;
 }
