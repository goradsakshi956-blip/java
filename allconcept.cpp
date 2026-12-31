#include <iostream>
#include <string>
#include <fstream>
using namespace std;

// 10. FUNCTION
int add(int a, int b) {
    return a + b;
}

// 12. CLASS AND OBJECT
class Person {
public:
    string name;

    // 13. CONSTRUCTOR
    Person(string n) {
        name = n;
        cout << "Constructor called!" << endl;
    }

    // 15. POLYMORPHISM
    virtual void display() {
        cout << "Name: " << name << endl;
    }

    // 13. DESTRUCTOR
    virtual ~Person() {
        cout << "Destructor called!" << endl;
    }
};

// 14. INHERITANCE
class Student : public Person {
public:
    int age;
S
    Student(string n, int a) : Person(n) {
        age = a;
    }

    // Function overriding
    void display() override {
        cout << "Student Name: " << name << endl;
        cout << "Student Age: " << age << endl;
    }
};

int main() {


    }

    cout << "Greater: " << (a > b) << endl;
    cout << "Equal: " << (a == b) << endl;
    cout << "Logical AND: " << (a > 0 && b > 0) << endl;


    // 7. LOOPS

    // FOR LOOP
    cout << "\nFor Loop: ";
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }

    // WHILE LOOP
    cout << "\nWhile Loop: ";
    int i = 1;

    while (i <= 5) {
        cout << i << " ";
        i++;
    }

    // DO-WHILE LOOP
    cout << "\nDo While Loop: ";
    i = 1;

    do {
        cout << i << " ";
        i++;
    } while (i <= 5);

    cout << endl;

    // 8. ARRAYS

    // ONE DIMENSIONAL ARRAY
    int arr[5];

    cout << "\nEnter 5 array elements: ";

    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    cout << "1D Array: ";

    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    // TWO DIMENSIONAL ARRAY
    int matrix[2][2];

    cout << "\n\nEnter 4 elements for 2D array: ";

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "2D Array:" << endl;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // 9. STRINGS
    cout << "\n--- Strings ---" << endl;

    string fullName;

    cin.ignore(1000, '\n');

    cout << "Enter your full name: ";
    getline(cin, fullName);

    cout << "Your name is: " << fullName << endl;

    // 10. FUNCTIONS
    cout << "\n--- Function ---" << endl;

    cout << "Sum using function: " << add(a, b) << endl;

    // 11. POINTERS
    cout << "\n--- Pointers ---" << endl;

    int number = 100;

    int *ptr = &number;

    cout << "Value: " << number << endl;
    cout << "Address: " << ptr << endl;
    cout << "Value using pointer: " << *ptr << endl;

    // 12. CLASS AND OBJECT
    cout << "\n--- Class and Object ---" << endl;

    // Creating object of Student class
    Student s("Sakshi", 20);

    // 15. RUNTIME POLYMORPHISM
    Person *p = &s;

    p->display();

    // 16. FILE HANDLING
    cout << "\n--- File Handling ---" << endl;

    // Writing into file
    ofstream file("student.txt");

    file << "Welcome to C++ File Handling!";
    file.close();

    cout << "Data written successfully!" << endl;

    // Reading from file
    ifstream readFile("student.txt");

    string text;

    if (readFile.is_open()) {
        getline(readFile, text);
        cout << "File Data: " << text << endl;
        readFile.close();
    }
    else {
        cout << "File could not be opened!" << endl;
    }

    cout << "\nProgram Completed!" << endl;

    return 0;
}
