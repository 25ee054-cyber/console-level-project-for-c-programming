/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<stdbool.h>
bool palindrome(int n){
int temp=n;
int rev=0; 
    while(n!=0){

    int rem=n%10;
    rev =rev*10+rem;
    n/=10;
}
if(temp==rev){
    return true;
}else{
    return false;
}

int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",palindrome(n));
}