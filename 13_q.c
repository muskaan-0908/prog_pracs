 #include <stdio.h>
 int main()
 {
 int arr[50], n, key, low, high, mid, flag=0, i;
 printf("Enter number of elements: ");
 scanf("%d", &n);
 printf("Enter elements in sorted order: ");
 for(i=0; i<n; i++)
 scanf("%d", &arr[i]);
 printf("Enter number to search: ");
 scanf("%d", &key);
 low = 0;
 high = n-1;
 while(low <= high)
 {
 mid = (low + high)/2;
 if(arr[mid] == key)
 {
 flag = 1;
 break;
 }
 else if(arr[mid] < key)
 low = mid + 1;
 else
 high = mid - 1;
 }
 if(flag)
 printf("%d found at position %d\n", key, mid+1);
 else
 printf("%d not found\n", key);
 return 0;
 }
