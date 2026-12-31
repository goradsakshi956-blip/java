
#include <iostream>
using namespace std;

// Function
int add(int a, int b) {
    return a + b;
}

// Class
class Student {
public:
    string name;
    int age;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {

    // 1. Variables and Data Types
    int a, b;
    float marks;
    char grade;
    string name;
   
    // 2. Input and Output
    cout << "Enter your name: ";
    cin >> name;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    // 3. Arithmetic Operators
    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << (float)a / b << endl;
    cout << "Modulus: " << a % b << endl;

    // 4. If-Else
    if (a > b) {
        cout << "A is greater" << endl;
    }
    else {
        cout << "B is greater or equal" << endl;
    }

    // 5. Switch
    int choice;
    cout << "Enter choice (1-3): ";
    cin >> choice;

    switch (choice) {
        case 1: cout << "One" << endl; break;
        case 2: cout << "Two" << endl; break;
        case 3: cout << "Three" << endl; break;
        default: cout << "Invalid choice" << endl;
    }

    // 6. For Loop
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    cout << endl;

    // 7. While Loop
    int i = 1;
    while (i <= 5) {
        cout << i << " ";
        i++;
    }
    cout << endl;

    // 8. Do-While Loop
    i = 1;
    do {
        cout << i << " ";
        i++;
    } while (i <= 5);
    cout << endl;

    // 9. One-Dimensional Array
    int arr[5];

    cout << "Enter 5 array elements: ";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    cout << "Array elements: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // 10. Function
    cout << "Sum using function: " << add(a, b) << endl;

    // 11. Class and Object
    Student s;
    s.name = name;
    s.age = 20;
    s.display();

    // 12. String
    cout << "Your name is: " << name << endl;

    return 0;
}

