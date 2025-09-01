/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int A,B;
    printf("enter le valure A ?\n");
    scanf("%d",&A);
    printf("enter le valure B ?\n");
    scanf("%d",&B);
    A=A+B;
    B=A-B;
    A=A-B;
    printf("A== %d et B== %d",A,B);

    return 0;
}