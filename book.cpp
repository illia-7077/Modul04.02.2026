#include <iostream>
#include <string>
#include "book.h"

using namespace std;

int Book::count = 0;

void Book::set_Name(string Name) {
	name = Name;
}

void Book::set_Author(string Author) {
	author = Author;
}

void Book::set_Year(int Year) {
	year = Year;
}

string Book::get_Name() {
	return name;
}

string Book::get_Author() {
	return author;
}

int Book::get_Year() {
	return year;
}

int Book::get_Count() {
	return count;
}

string hasSameAuthor(Book book1, Book book2) {
	if (book1.author == book2.author) {
		return "Yes";
	}
	else {
		return "No";
	}
}