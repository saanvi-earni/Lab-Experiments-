#include<stdio.h>
int main(){
    int n,r,rv=0,n1;
    printf("Enter a number : ");
    scanf("%d",&n);
    n1=n;
    while(n>0){
        r=n%10;
        rv=rv*10+r;
        n=n/10;
    }
    if(n1==rv)
    printf("\nPalindrome Number");
    else
    printf("\nNot a Palindrome Number");
}