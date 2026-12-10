#include<stdio.h>
#include<string.h>

struct student{
    
    char name[50];
    int roll;
    float marks;
    
};

int main(){
    
    struct student s[5];
    
    for(int i = 0; i < 5; i++){
        
        scanf("%c", &s[5].name);
        scanf("%s", &s[5].roll);
        scanf("%.2f", &s[5].marks);
        
    }
    
    for(int i = 0; i < 5; i++){
        
        printf("%c\n", s[5].name);
        printf("%s\n", s[5].roll);
        printf("%.2f\n", s[5].marks);
        
    }
    
    return 0;
}