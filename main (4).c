#include<stdio.h>
struct student{
    int id;
    char name[30];
    float mark;
};
int main(){
struct student s1={101,"sai",89.5};
struct student *ptr;
ptr=&s1;
printf("ID:%d\nNAME:%s\nMARK:%2f\n",ptr->id,ptr->name,ptr->mark);
return 0;
}    
