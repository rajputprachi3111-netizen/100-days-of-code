
#include<iostream>
using namespace std;

class student {

public:
    int roll;
    string name;
    float marks;

    // Function 1
    void display(int r) {

        cout << "Roll Number = " << r << endl;
    }

    // Function 2
    void display(string s) {

        cout << "Name = " << s << endl;
    }

    // Function 3
    void display(int r, string s, float m) {

        cout << "Roll Number = " << r << endl;
        cout << "Name = " << s << endl;
        cout << "Marks = " << m << endl;
    }
};

int main() {

    student s1;

    cout << "Student Information" << endl;

    s1.display(101);

    s1.display("Diya");

    s1.display(101, "Diya", 92.5);

    return 0;
}
