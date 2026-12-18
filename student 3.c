/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

struct address {
    char city[1000];
    int pin;
};

struct student {
    int id;
    char name[100];
    float mark;
    struct address a;
};

int main() {
    struct student s[3] = {
        {101, "vijay", 98.5f, {"mumbai", 2764843}},
        {102, "ajith", 95.5f, {"tamil nadu", 2764844}},
        {103, "simbu", 97.5f, {"kerala", 2764834}}
    };

    for (int i = 0; i < 3; i++) {
        printf("ID:%d\nNAME:%s\nMARK:%.1f\nCITY:%s\nPIN:%d\n\n",
               s[i].id, s[i].name, s[i].mark, s[i].a.city, s[i].a.pin);
    }

    return 0;
}