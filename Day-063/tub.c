#include<iostream>
#include<string>
using namespace std;

class senior{
    
    public:
    int roll;
    float marks;
    string name;

void input(int r, float m){
    
    roll = r;
    marks = m;
    
}

void input(int r, float m, string s){
    
    roll = r;
    marks = m;
    name = s;
    
}

void display(){
    
    cout << "Roll Number : " << roll << endl;
    cout << "Marks" << marks << endl;
    cout << "Name" << name << endl;
    
}
};

int main(){
    
    senior s;
    
    s.input(101, 56.3);
    s.input(101, 43.45, "Dia");
    s.display();
    
    return 0;
}