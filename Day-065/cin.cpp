#include<iostream>
#include<string>
using namespace std;

class student{
    
    public:
    int roll;
    float marks;
    string name;
    
    void input(int r, float m, string s){
        
        roll = r;
        marks = m;
        name = s;
        
    }
    
    void display(){
        
        cout << "Roll number : " << roll << endl;
        cout << "Marks : " << marks << endl;
        cout << "Name : " << name << endl;
        
    }
};

int main(){
    
    student s;
    
    s.input(101, 56.56, "Dia");
    s.display();
    
    return 0;
}