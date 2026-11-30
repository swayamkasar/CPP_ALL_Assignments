
#include <iostream>
using namespace std;

class Student {
    int rollNo;
    string name;

public:
    // Default constructor
    Student() {
        rollNo = 0;
        name = "Unknown";
    }

    // Parameterized constructor
    Student(int r, string n) {
        rollNo = r;
        name = n;
    }

    // Copy constructor
    Student(Student &s) {
        rollNo = s.rollNo;
        name = s.name;
    }

    // Set data
    void setData(int r, string n) {
        rollNo = r;
        name = n;
    }

    // Getter functions
    int getRollNo() {
        return rollNo;
    }

    string getName() {
        return name;
    }

    // Display function
    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }

    // Destructor
    ~Student() {
    }
};

int main() {

    // Test Case 1: Default constructor
    Student s1;
    cout << "Test Case 1:" << endl;
    s1.display();

    // Test Case 2: Parameterized constructor
    Student s2(101, "Swayam");
    cout << "\nTest Case 2:" << endl;
    s2.display();

    // Test Case 3: Copy constructor
    Student s3(s2);
    cout << "\nTest Case 3:" << endl;
    s3.display();

    // Test Case 4: setData()
    s1.setData(102, "Rahul");
    cout << "\nTest Case 4:" << endl;
    s1.display();

    // Test Case 5: Getter functions
    cout << "\nTest Case 5:" << endl;
    cout << "Roll No: " << s2.getRollNo() << endl;
    cout << "Name: " << s2.getName() << endl;

    return 0;
}
