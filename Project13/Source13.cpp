#include <iostream>
#include "Book.h"
using namespace std;




int main()
{
	try {
		Human b;
		b.init();
		b.TakeBook();
		if (!b.TakeBook())
		{
			return 0;
		}
		if (!b.Check_Count())
		{
			cout << "You can't have more than 2 books.";
			return 0;
		}
		Book a;
		a.Init();
		a.Linel_poisk();
		cout << endl;
		a.Linel_poisk_in_janr();
		cout << endl;
		a.Linel_poisk_in_author();
	}
	catch (...)
	{
		cout << "Catch exception";
	}

}