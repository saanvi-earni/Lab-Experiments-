#include<stdio.h>
int main(){
    int a[20],i,n,x;
    printf("Enter the size of the array");
    scanf("%d",&n);
    printf("\nEnter the elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("\nEnter the element to be searched");
    scanf("%d",&x);
    for(i=0;i<n;i++){
      if(x==a[i])
      break;
    }
      if(i<n)
      printf("\nThe element is found at %d index",i);
      else
      printf("Element not found");
    
    
}