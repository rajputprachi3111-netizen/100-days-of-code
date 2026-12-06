
#include<iostream>
using namespace std;

class senior {             // Base Class

protected:
    string name;
    int age;

public:

    senior() {             // Default Constructor
        name = "Unknown";
        age = 0;
    }

    senior(string n, int a) {  // Parameterized Constructor
        name = n;
        age = a;
    }

    void seniordisplay() {

        cout << "Name = " << name << endl;
        cout << "Age = " << age << endl;
    }
};

class junior : public senior {

private:
    int roll;
    string course;

public:

    junior() : senior() {       // Default Constructor

        roll = 101;
        course = "Undeclared";
    }

    junior(int r, string c, int a, string n)
        : senior(n, a) {        // Parameterized Constructor

        roll = r;
        course = c;
    }

    junior(const junior &s) : senior(s.name, s.age) {
                                      // Copy Constructor

        roll = s.roll;
        course = s.course;
    }

    void displayjunior() {

        cout << "-------------------------------------" << endl;
        cout << "        STUDENT INFORMATION          " << endl;
        cout << "-------------------------------------" << endl;

        seniordisplay();

        cout << "Roll Number = " << roll << endl;
        cout << "Course = " << course << endl;
    }
};

int main() {

    cout << "Creating Student 1" << endl;

    junior j1;
    j1.displayjunior();

    cout << "\nCreating Student 2" << endl;

    junior s2(101, "CSE", 20, "Diya");
    s2.displayjunior();

    cout << "\nCreating Student 3" << endl;

    junior s3 = s2;
    s3.displayjunior();

    return 0;
}
