#pragma once
#include <iostream>
#include <string>

using namespace std;

class Book {
private:
	static int count;
	string name;
	string author;
	int year;
public:

	Book()
	{
		name = "T";
		author = "A";
		year = 2009;
		Book::count += 1;
	}
	Book(string Name, string Author, int Year)
	{
		name = Name;
		author = Author;
		year = Year;
		Book::count += 1;
	}

	void set_Name(string Name);
	void set_Author(string Author);
	void set_Year(int Year);

	string get_Name();
	string get_Author();
	int get_Year();
	static int get_Count();
	friend string hasSameAuthor(Book book1, Book book2);
	
};

string hasSameAuthor(Book book1, Book book2);