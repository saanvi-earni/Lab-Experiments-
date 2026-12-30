#include<stdio.h>
int add(int a,int b){return a+b;}
int subtract(int a,int b){return a-b;}
int multiply(int a,int b){return a*b;}
float divide(int a,int b){return a/b;}
int main(){
    int choice,int m,int n;
    ptintf("Enter a choice where,\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Division");
    scanf("%d",&choice);
    printf("Enter 2 numbers");
    scanf("%d%d",&m,&n);

    switch(choice){
        case 1:
        printf("\nSum=%d",add(m,n));
        break;
        case 2:
        printf("\nDifference=%d",subtract(m,n));
        break;
        case 3:
        printf("\nProduct=%d",multiply(m,n));
        break;
        case 4:{
        if(n==0){
        printf("\nDivision by zero is not possible");
        break;
        }
        else{
        printf("\nQuotient=%.2f",float(divide(m,n)));
        }
        break;
        }
        default:
        printf("\nWRONG CHOICE!");
    }
    return 0;
}