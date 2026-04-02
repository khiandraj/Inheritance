//Khiandra Johnson March 2026
//Programming Languages: Smart Pointers



#include <iostream>
#include <memory>
#include <vector>
#include <string>
 
using namespace std;
 
// class that utilizes shared pointers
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
public:
    // Public method that takes a shared_ptr to a book object and
    // stores it in a vector of shared pointers
    void addBook(shared_ptr<Book> book) {
        books.push_back(book); //.push_back adds an element to the end of a vector
    }
 
    // Public method that lists the books
    void listBooks() const {
        cout << "Library contains " << books.size() << " book(s):" << endl;
        for (const auto& book : books) {
            book->print();
        }
    }
 
private:
    // Private vector of shared pointers storing Book objects
    vector<shared_ptr<Book>> books;
};
 
class Librarian {
public:
    // Public method that moves library object pointer to librarian
    Librarian(unique_ptr<Library> lib)
        : library(move(lib)) {}
 
    // Public method that prints out the books
    void showLibrary() const {
        library->listBooks();
    }
 
private:
    unique_ptr<Library> library;
};
 
int main() {
    auto library = make_unique<Library>();
 
    auto book1 = make_shared<Book>("1984", "George Orwell", 1949);
    auto book2 = make_shared<Book>("To Kill a Mockingbird", "Harper Lee", 1960);
 
    library->addBook(book1);
    library->addBook(book2);
 
    Librarian librarian(move(library));
    librarian.showLibrary();
 
    return 0;
}