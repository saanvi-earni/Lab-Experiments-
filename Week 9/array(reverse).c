#include<stdio.h>
int main(){
    int a[20],i,n,temp;
    printf("Enter the size of the array");
    scanf("%d",&n);
    printf("Enter the elements of the array:\n");
    for(i=0;i<n;i++){
        scanf("%d",a[i]);
    }
    for(i=0;i<n;i++){
        temp=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=temp;
    }
    printf("\nThe reversed array is :\n");
    for(i=0;i<n;i++){
        printf("%d",a[i]);
    }
}