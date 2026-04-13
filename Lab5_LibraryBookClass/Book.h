#pragma once
#include <string>
using namespace std;

class Book
{
	private:
		string title;
		string author;
		int year;
		int page_count;
	public:
		Book(string title_input, string author_input, int year_input, int page_input);
		void display();
		string getTitle();
		int getPages();
		bool isLong();
};