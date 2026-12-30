#include<stdio.h>
int main(){
    int n,i,prime=0;
    printf("Enter a number : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(n%i==0)
        prime++;
    }
    if(prime==2)
    printf("\nPrime Number");
    else
    printf("\nNot Prime");
    
}