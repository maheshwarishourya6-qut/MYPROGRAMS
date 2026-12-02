#include <stdio.h>
#include <stdlib.h>
void inputMatrix(int*mat, int rows, int columns)
{
for(int i=0;i<rows;i++)
{
for("int j=0;j<columns;j++)
{
    scanf("%d",(mat +i*columns +j));
}
}
}
void PrintMatrix(int*mat, int rows, int columns)
{
for(int i=0;i<rows;i++)
{
for(int j=0;j<columns;j++)
{
printf("%d\t",*(mat + i*columns+j));
}
printf("\n");
}
}
void multiplyMatrices(int *A, int *B, int *C, int r1, int c1, int c2)
{
for(int i=0;i<r1;i++)
{
for(int j=0;j<c2;j++)
{
int sum=0;
for(int k=0;k<c1;k++)
{
sum+=(*(A+i*c1+k))*(*(B+k*c2+j));
}
*(C+i*c2+j)=sum;
}
}
}
int main()
{
  int r1, c1,r2,c2;
printf("Enter rows and columns for Matrix A: ");
scanf("%d %d",&r1,&c1);
printf("Enter rows and columns for Matrix B: ");
scanf("%d %d ",&r2,&c2);
if(c1!==r2)
{
printf("Error: Matrix Multiplication not possible c1!=r2\n");
return 1;
}
int *A = (int*)malloc(r1*c1*sizeof(int));
int *B = (int*)malloc(r2*c2*sizeof(int));
int *C = (int*)malloc(r1*c2*sizeof(int));
if(!A||!B||!C)
{
printf("Memory Allocation failed.\n);
free(A);free(B);free(C); return 1:
}
printf("Enter elements of Matrix A (%d x %d):\n",r1,c1);
inputMatrix(A,r1,c1);
printf("Enter elements of Matrix B (%d x %d):\n",r2,c2);
mutiplyMatrices(A,B,C,r1,c1,c2);
printf("\nResultant Matrix (%d x %d:\n",r1,c2);
printMatrix(C,r1,c2);
free(A);
free(B);
free(C);
return 0;
}
