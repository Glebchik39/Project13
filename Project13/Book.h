#include <iostream>
using namespace std;
#pragma once
class Book
{
	string name_book;
	string massive_book[5]{"Hamlet","Pride", "Twist","Farm", "Potter"};
	string author_massive[10]{"Shakespeare", "Shevchenko", "Dickens", "Orwell", "Rowling"};
	string janr_massive[10]{"Tragedy", "Romance", "Novel", "Fiction","Fantasy"};
	string janr;
	string author;
public:
	Book();
	~Book();
	void Init();
	bool Linel_poisk();
	bool Linel_poisk_in_janr();
	bool Linel_poisk_in_author();
};


class Human
{
public:
	void init();
	bool TakeBook();
	bool Check_Count();
private:
	string human;
	string id;
	int take_book;
	int count;
};


//class Bibliuary
//{
//	
//};


