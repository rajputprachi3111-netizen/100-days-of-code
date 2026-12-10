#include<stdio.h>
#include<string.h>

struct student{
    
    char name[50];
    int roll;
    float marks;
    
};

void input(struct student *s){
    
    printf("Enter Name of the student : ");
    scanf("%49s", s->name);
    
    printf("\nEnter roll number of student : ");
    scanf("%d", &s->roll);
    
    printf("\nEnter marks of student : ");
    scanf("%.2f", &s->marks);
    
}

void display(struct student s){
    
    printf("\n/-----Details of Student--------/\n");
    
    printf("\nName of student : %49s\n", s.name);
    printf("Roll number of student : %d\n", s.roll);
    printf("Marks of student : %.2f\n", s.marks);
    
}

int main(){
    
    struct student s;
    
    input(&s);
    display(s);
    
    return 0;
}