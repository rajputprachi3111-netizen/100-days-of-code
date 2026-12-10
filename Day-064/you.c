#include<iostream>
#include<string>
using namespace std;

class student{
    
    private:
    int roll;
    float marks;
    
    public:
    student(){
    roll = 0;
    marks = 0;
    }
    
    student(int r, float m){
        roll = r;
        marks = m;
    }
    
    student(const student &obj){
        
        roll = obj.roll;
        marks = obj.marks;
        
    }

void display(){
    
    cout << "Roll number : " << roll << endl;
    cout << "Marks : " << marks << endl;
    
}
};
int main(){
    
    student s;
    student s2(101, 45.56);
    student s3(s2);
    
    s.display();
    s2.display();
    s3.display();
    
    return 0;
}

