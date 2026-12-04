#include <iostream>
#include <string>
#include "book.h"

using namespace std;



int main() {
	Book book1{ "Kobzar", "Taras", 1999 };
	Book book2{ "Harry Potter", "J.K. Rowling", 1997 };

	cout << "Book 1: " << book1.get_Name() << ", Author: " << book1.get_Author() << ", Year: " << book1.get_Year() << endl;
	cout << "Book 2: " << book2.get_Name() << ", Author: " << book2.get_Author() << ", Year: " << book2.get_Year() << endl;

   string result = hasSameAuthor(book1, book2);
   cout << "Do the books have the same author? " << result << endl;

   int totalBooks = Book::get_Count();
   cout << "Total number of books created: " << totalBooks << endl;

	return 0;
}