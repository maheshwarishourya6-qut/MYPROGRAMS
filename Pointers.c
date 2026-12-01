#include <stdio.h>
int main()
{
    int A1[10][10];
    printf("Enter the value of the 2D array through a pointer:\n");
    int *A1ptr=&A1[0][0];
    for (int i=0;i<10;i++)
    {
        printf("Enter the value of element %d: ", i);
        scanf("%d",A1ptr+i);
    }
    printf("The values of the 2D array are:\n");
    for (int i=0;i<10;i++)
    {
        printf("%d", *(A1ptr+i));
    }
    return 0;
}
