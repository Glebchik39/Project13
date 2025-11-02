#include "Book.h"

Book::Book()
{
	for (size_t i = 0; i < 1; i++)
	{
		author_massive[i] = "";
		janr_massive[i] = "";
	}
	name_book = "";
}

Book::~Book()
{

}

void Book::Init()
{
	cout << "Enter a nunber a book in this list: Hamlet, Pride, Twist, Farm, Potter\n";
	cin >> name_book;
	cout << "Enter a janr int this list: Tragedy, Romance,  Novel,  Fiction, Fantasy\n";
	cin >> janr;
	cout << "Enter a author in this list:  Shakespeare,  Shevchenko,  Dickens,  Orwell, Rowling\n";
	cin >> author;
}


void Human::init()
{
	cout << "Welcome human, please write your name: ";
	cin >> human;
	cout << "Enter your id: ";
	cin >> id;
	cout << "are you take a book? 1 - Yes, 2 - No ";
	cin >> take_book;
	cout << "How many books do you have? 1 or 2 ";
	cin >> count;
}

bool Human::TakeBook()
{
	if (take_book == 1)
	{
		cout << "You take a book" << endl;
		return true;
	}
	if (take_book == 2)
	{
		cout << "You not take a book" << endl;
		return false;
	}
}

bool Human::Check_Count()
{
	if (count > 2)
	{
		return false;
	}
	else {
		return true;
	}
}







bool Book::Linel_poisk()
{
	cout << "Poisk po name book\n";
	bool found = false;
	for (int i = 0; i < 5; i++) {
		if (massive_book[i] == name_book) 
		{
			cout << "Book found!" << endl;
			cout << "Title: " << massive_book[i] << endl;
			found = true;
			break;
		}
	}

	if (!found) {
		cout << "Book not found in the list." << endl;
	}
	return found;
}

bool Book::Linel_poisk_in_janr()
{
	cout << "Poisk po janru\n";
	bool found = false;
	for (int i = 0; i < 5; i++) {
		if (janr_massive[i] == janr)
		{
			cout << "Book found!" << endl;
			cout << "Title: " << massive_book[i] << endl;
			found = true;
			break;
		}
	}

	if (!found) {
		cout << "Book not found in the list." << endl;
	}
	return found;
}

bool Book::Linel_poisk_in_author()
{
	cout << "Poisk po author\n";
	bool found = false;
	for (int i = 0; i < 5; i++) {
		if (author_massive[i] == author)
		{
			cout << "Book found!" << endl;
			cout << "Title: " << massive_book[i] << endl;
			found = true;
			break;
		}
	}

	if (!found) {
		cout << "Book not found in the list." << endl;
	}
	return found;
}





