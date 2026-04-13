#include "Book.h"
#include <iostream>
using namespace std;

int main()
{
	Book book_1("The Great Gatsby", "F.Scott Fitzgerald", 1925, 180);
	Book book_2("War and Peace", "Leo Tolstoy", 1869, 1225);
	Book book_3("Hunger Games", "Suzanne Collins", 2008, 380);

	book_1.display();
	cout << endl;

	book_2.display();
	cout << endl; 

	book_3.display();
	cout << endl;

	return 0;
}