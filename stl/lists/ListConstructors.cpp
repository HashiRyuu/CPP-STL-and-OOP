#include <iostream>
#include <list>
using namespace std;

void printList(const list<int>& aList);

int main()
{
	// (1) Using the default constructor

	list<int> list1;
	list1.push_back(100);
	list1.push_back(800);
	list1.push_back(540);

	cout << "list1 = ";
	printList(list1);

	// =================================================
	// (2) Using the copy constructor

	list<int> list2(list1);
	list<int> list3 = list1; // same as above

	cout << "\nlist2 = ";
	printList(list2);
	cout << "\nlist3 = ";
	printList(list3);

	// =================================================
	// (3) Using the initializer list constructor

	list<int> list4{ 1300, 7400, 3200, 8900 };
	list<int> list5 = { 1300, 7400, 3200, 8900 }; // same as above

	cout << "\nlist4 = ";
	printList(list4);
	cout << "\nlist5 = ";
	printList(list5);

	// =================================================
	// (4) Using the range constructor

	list<int>::iterator iter = list4.begin();
	++iter;
	++iter;
	// Do NOT do this: ++++iter !!!

	list<int> list6(iter, list4.end());
	// list6 contains: 3200, 8900 

	/*
		Note:
			list<int>::iterator iter = list.begin();
			++iter;
			++iter;

		Why are we incrementing instead of adding "+ 2"?
			list<int>::iterator iter = init.begin() + 2;

		Because the STL list does not have random access.
	*/

	cout << "\nlist6 = ";
	printList(list6);

	cout << endl;
	return 0;
}

void printList(const list<int>& aList)
{
	for (const auto& elem : aList)
		cout << elem << " ";

	cout << endl;
}


