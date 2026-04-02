#include <iostream>
#include <memory>
#include <vector>
#include <string>

using namespace std;

// Constructor that takes the title, author, and year as inputs
 class Book {        // The class
  public:          
    string title;  
    string author;  
    int year;      
    Book(string title, string author, int year) {}// Constructor with parameters
          
          // Print statement that prints out the title, author and year
          void print() const {
            cout << "Title: " << title
             << ", Author: " << author
             << ", Year: " << year << endl;

          }

    private:
    // Private attributes to store the title, author, and year
    string title;
    string author;
    int year;
};

// class that utilizes unique pointers
class Library {
// Create a public method that takes a shared_ptr to a book object and
// stores it to a a vector of shared pointers
public:
void addBook(shared_ptr<Book> book) {}
// Create a public method that lists the books
void listBooks() const {}
// Create a private vector attribute of shared pointers that will store
// pointers to book objects
};
    
