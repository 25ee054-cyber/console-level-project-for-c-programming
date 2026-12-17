/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a[9]={1,2,3,4,5,6,7,8,9};
    int target =45;
    for (int i=0;i<10;i++){
        if(target==a[i]){
            printf("found");
            return 0;
        }
    }

    printf("notfound");
    return 0;
}