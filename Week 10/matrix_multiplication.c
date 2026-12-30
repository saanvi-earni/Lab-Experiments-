#include<stdio.h>
int main(){
    int a[10][10],b[10][10],c[10][10],i,j,r1,r2,c1,c2,k,sum=0;
    printf("Enter the no:of rows and coloumns of the first matrix");
    scanf("%d%d",&r1,&c1);
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the no:of rows and coloumns of the second matrix");
    scanf("%d%d",&r2,&c2);
    if(c1==r2){
        printf("\nEnter the elements of the second matrix")
        for(i=0;i<r2;i++){
           for(j=0;j<c2;j++){
              scanf("%d",&b[i][j]);
            }
        }
    //matrix multiplication
    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            for(k=0;k<r2;k++){
               sum=sum+a[i][k]*b[k][j];
            }
            c[i][j]=sum;
            sum=0;
        }
    }
    printf("\nThe Product Matrix: \n");
    for(i=0;i<r1;i++){
        for(j=0;j<c2;j++){
            printf("%d",c[i][j]);
        }
         printf("\n");
    }
}
else{
    printf("\nMatrix Multiplication is Not Possible");
}
}