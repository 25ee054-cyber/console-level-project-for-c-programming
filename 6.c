/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int r,c;
    printf("enter the rows and coloums:");
    scanf("%d %d",&r,&c);
    for (int i=1;i<r+1;i++){
    for (int j=1;j<c+1;j++){
    if(i==1||i==5|j==5||j==1){
        printf("#");
        
    }  
    else{
        printf("0");
    }
    } 
    printf("\n");
    }
    
    
    
}