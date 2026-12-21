/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <string.h>
struct add{
        int door_no;
        char city[25];
        int pin;
    };
struct employee{
        char name[25];
        int id;
        float salary;
        struct add a1;
        
    };

int main()
{
struct employee e1={"sid",25032,25000,{23,"covai",637502}};
struct employee e2={"navaneetha",25045,23000,{64,"gobi",637001}};

printf("%s\n%d\n%.2f\n%d\n%s\n%d\n",e1.name,e1.id,e1.salary,e1.a1.door_no,
e1.a1.city,e1.a1.pin);
printf("%s\n%d\n%.2f\n%d\n%s\n%d\n",e2.name,e2.id,e2.salary,e2.a1.door_no,
e2.a1.city,e2.a1.pin);

struct employee *p1,*p2;
p1=&e1;
p2=&e2;

p1->id=25034;
p1->salary=27000;
p2->id=25062;
printf("updated value\n");
printf("%s\n%d\n%.2f\n%d\n%s\n%d\n",e1.name,p1->id,p1->salary,e1.a1.door_no,
e1.a1.city,e1.a1.pin);
printf("%s\n%d\n%.2f\n%d\n%s\n%d\n",e2.name,e2.id,e2.salary,e2.a1.door_no,
e2.a1.city,e2.a1.pin);
}
