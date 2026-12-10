#include<iostream>
#include<string>
using namespace std;

class student{
    
    protected:
    int roll;
    float marks;
    
    public:
    student(){
        roll = 0;
        marks = 0;
    }
};

class junior : public student {
    
    protected:
    string name;
    
    public:
    junior(){
        name;
    }

void input(int r, float m, string n){
    
    roll = r;
    marks = m;
    name = n;
    
}

void display(){
    
    cout << "Roll number : " << roll << endl;
    cout << "Marks : " << marks << endl;
    cout << "Name : " << name << endl;
    
}
};
int main(){
    
    junior s;
    
    s.input(101, 45.65, "Dia");
    s.display();
    
    return 0;
}