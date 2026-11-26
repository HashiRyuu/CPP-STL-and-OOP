#include <iostream>
#include <set>
using namespace std;

void printSet(const set<int>& aSet);

int main()
{
	// (1) Using the default constructor
	set<int> set1;
	
	set1.insert(6);
	set1.insert(2);
	set1.insert(4);

	// pair<iterator,bool> insert (const value_type& val);
	// Function insert returns a pair which we will not use;
	// therefore, we can ignore the return value and 
	// treat function set::insert() as a void function.

	cout << "set1 = ";
	printSet(set1);

	// =================================================
	// (2) Using the copy constructor

	set<int> set2(set1);

	cout << "set2 = ";
	printSet(set2);

	// =================================================
	// (3) Using the initializer list constructor

	set<int> set3{ 10, 20, 30, 40 };		
	set<int> set3a = { 5, 3, 1, 2, 4 };
    // If not in order, they will be sorted automatically.

	cout << "set3 = ";
	printSet(set3);
	cout << "set3a = ";
	printSet(set3a);

	// =================================================
	// (4) Using the range constructor

	set<int>::iterator iter = set3.begin();
	++iter;
	set<int> set4(iter, set3.end());

	cout << "set4 = ";
	printSet(set4);

	// =================================================
	// (5) Another example with function insert
	//  Declaration: pair<iterator,bool> insert (const value_type& val);
	//  Note that this overloaded insert function returns a pair, but 
	//  because we do not need the return value, we can ignore it.

	set<int> set5;
	for (int i = 1; i < 11; ++i)
		set5.insert(i);

	cout << "set5 = ";
	printSet(set5);

	cout << endl;
	return 0;
}

void printSet(const set<int>& aSet)
{
	for (auto elem : aSet)
		cout << elem << " ";

	cout << endl;
}
