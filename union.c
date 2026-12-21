/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>

union student{
        
        int rollno;
        float marks;
        char grade;
       
    
    };

int main()
{
    union student s;
    s.rollno=54;
    printf("Rollno:%d\n",s.rollno);
    s.marks=89.5;
    printf("Marks:%.2f\n",s.marks);
    s.grade='A';
    printf("Grade: %c\n",s.grade);
    return 0;

    
}