#include <iostream>

using namespace std;

// Class
class myClass {
    // Public attributes and methods (accessible from anywhere)
    public:
        // attribute
        string publicVar;

        // constructor method
        myClass(string pub, string priv, string prot){
            publicVar = pub;
            privateVar = priv;
            protectedVar = prot;
        }

        // empty constructor method
        myClass(){}

        // setter methods
        void setPrivateVar(string value){
            privateVar = value;
        }

        void setProtectedVar(string value){
            protectedVar = value;
        }

        // getter methods
        string getPrivateVar(){
            return privateVar;
        }

        string getProtectedVar(){
            return protectedVar;
        }
    // private attribute (accessible to class only)
    private:
        string privateVar;
    // protected attribute (accessible to class and child classes)
    protected:
        string protectedVar;
};

// sample function
void foo(){
    cout << "Sample Function" << endl << "----------" << endl;
    cout << "Hello, World!" << endl;
}

// returning from a function
int bar(){
    cout << "Returning value from a function" << endl << "----------" << endl;
    return 8;
}

// passing by value to a function (copy of value)
void passByValue(int x){
    cout << "Passing by value" << endl << "----------" << endl;
    x = 10;
    cout << "My value is " << x << endl;
}

// passing by reference (accessing original value)
void passByReference(int &x){
    cout << "Passing by reference" << endl << "----------" << endl;
    x = 10;
    cout << "Changing value to 10..." << endl;
}

// normal passing of arrays
void passArray(int p[], int size){
    cout << "Passing array (normal)" << endl << "----------" << endl;
    for (int i = 0; i < size; ++i){
        cout << p[i] << endl;
    }
}

// passing array as a pointer
void passArray2(int* p, int size){
    cout << "Passing array as pointer" << endl << "----------" << endl;
    for (int i = 0; i < size; ++i){
        cout << p[i] << endl;
    }
}

// alternative method of passing as a pointer
void passArray3(int* p, int size){
    cout << "Alternative passing of array as pointer" << endl << "----------" << endl;
    int* end = p + size;
    while (p < end){
        cout << *p << endl;
        p++;
    }
}

// creating a dynamic array and returning its memory address
int* createArray(int size){
    // creates new dynamic array
    int* arr = new int[size];
    for (int i = 0; i < size; ++i){
        arr[i] = (i+1) * 10;
    }

    /* Memory reserved for dynamic array still exists even as
     * function finishes, returning its location still
     * gives us access to that memory
     */

    return arr;                         // returning pointer to array
}

// main function
int main(){
    // Variable Declarations
    // Supported data types: string, int, float, double, bool, char
    string x;          // initialization (undefined value)
    int y = 10;         // initialization & assignment

    // Input/Output
    cout << "First Name: ";         // output
    cin >> x;                       // input
    cout << "Hello, " << x << endl; // printing stored input

    // Arrays
    int arr1[3];              // initialization (3 undefined values)
    int arr2[] = {1, 2, 3};   // initialization (3 defined values)
    int arr3[5] = {1, 2};     // initialization (1st two defined, rest undefined)

    int arr2Size = size(arr2); // getting the size of an array

    int z;

    cout << "Type a Number: ";
    cin >> z;

    cout << "If-else statement" << endl << "----------" << endl;
    // if-else statement
    if (z <= 5){
        cout << z << " is less than or equal to 5" << endl;
    } else if (z > -5){
        cout << z << " is greater than or equal to -5" << endl;
    } else {
        cout << z << " is not between 5 and -5" << endl;
    }

    // Looping
    cout << "For loop:" << endl << "----------" << endl;
    for (int i = 0; i < arr2Size; ++i){   // for loop
        cout << arr2[i] << endl;
    }

    cout << "Do while loop:" << endl << "----------" << endl;
    int i = 0;
    do {                                  // do while loop
        cout << arr2[i] << endl;
        i++;
    } while (i < arr2Size);

    cout << "While loop" << endl << "----------" << endl;
    i = 0;
    while (i < arr2Size){                 // while loop
        cout << arr2[i] << endl;
        i++;
    }

    // Pointer Variables
    // Pointers must point to variable of matching data type
    int* p1;        // initialization (undefined value)
    int* p2 = &y;   // initialization & assignment

    cout << "Pointer dereferencing" << endl << "----------" << endl;
    cout << *p2 << endl;    // Pointer dereferencing
    *p2 = 50;               // value reassignment
    cout << "Observing changed value in original variable" << endl << "----------" << endl;
    cout << y << endl;      // observing changed value

    p2 = &z;                // pointer reassignment (now points to z)
    p2 = nullptr;           // setting a pointer to null

    // Function calls
    foo();                  // calling a function
    int a = bar();          // storing return value from a function
    cout << a << endl;

    // Passing variables to functions
    passByValue(z);         // pass by value
    passByReference(z);     // pass by reference

    cout << "My value has been changed to " << z << endl;

    // Using pointers to loop through array
    cout << "Looping through array using pointers" << endl << "----------" << endl;
    int* end = arr2 + 3;
    for (int* p = arr2; p < end; ++p){
        cout << *p << endl;
    }

    // passing an array to a function
    passArray(arr2, arr2Size);          // passing as array
    passArray2(arr2, arr2Size);         // passing as pointer
    passArray3(arr2, arr2Size);                   // alternative method of passing as pointer

    // Objects
    myClass obj1 = myClass();                                   // creating an object
    myClass obj2 = myClass("Public", "Private", "Protected");   // creating another object

    // Setting values for attributes in an object
    obj1.publicVar = "New Public";
    obj1.setPrivateVar("New Private");
    obj1.setProtectedVar("New Protected");

    // Printing unique objects
    cout << "Accessing objects..." << endl << "----------" << endl;
    cout << "Object 1: " << obj1.publicVar << " " << obj1.getPrivateVar() << " " << obj1.getProtectedVar() << endl;
    cout << "Object 2: " << obj2.publicVar << " " << obj2.getPrivateVar() << " " << obj2.getProtectedVar() << endl;

    // Dynamic Arrays
    int n = 5;
    int* dynArr = new int[n];

    cout << "Dynamic array..." << endl << "----------" << endl;
    for (int j = 0; j < n; ++j){
        dynArr[j] = (j+1) * 5;
        cout << dynArr[j] << " ";
    }

    // freeing the memory reserved for the array
    delete[] dynArr;

    // returning a dynamic array from a function
    dynArr = createArray(n);

    cout << "Printing dynamic array returned from function" << endl << "----------" << endl;
    for (int j = 0; j < n; ++j){
        cout << dynArr[j] << " ";
    }

    delete[] dynArr;

    return 0;
}