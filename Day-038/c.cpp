#include<iostream>
using namespace std;

class student {
    
    private:
    int roll;
    string name;
    
    public:
    int age;
    string course;
    
    protected:
    string password;
    
    friend void display(student obj){
        
        cout << "Roll Number = " << obj.roll << endl;
        cout << "Name = " << obj.name << endl;
        cout << "Age = " << obj.age << endl;
        cout << "Course = " << obj.course << endl;
        
    }
};

int main(){
    
    student s1;
    
    s1.age = 12;
    s1.course = "CSE";
    
    display(s1);
    
    return 0;
}