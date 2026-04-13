#include "Book.h"
#include <iostream>
using namespace std;

Book::Book(string title_input, string author_input, int year_input, int page_input)
{
	title = title_input;
	author = author_input;
	year = year_input;
	page_count = page_input;
}
void Book::display()
{
	cout << "Title: " << title << endl; 
	cout << "Author: " << author << endl;
	cout << "Year: " << year << endl;
	cout << "Page Count: " << page_count << endl;
	if (Book::isLong() == true)
		cout << "This is a long book.\n";
	else
		cout << "This is a long book.\n";
}
string Book::getTitle()
{
	return title;
}
int Book::getPages()
{
	return page_count;
}
bool Book::isLong()
{
	if (page_count > 300)
	{
		return true;
	}
	else
	{
		return false;
	}
}