#include <iostream>
#include <vector>
using namespace std;

void printVector(const vector<int>& aVector);

int main()
{
	// (1) Using the default constructor

	vector<int> vector1;
	vector1.reserve(20);     // Use vector::reserve() to set the capacity.
	vector1.push_back(10);
	vector1.push_back(80);
	vector1.push_back(54);

	cout << "vector1 = ";
	printVector(vector1);

	// =================================================
	// (2) Using the copy constructor

	vector<int> vector2(vector1);  // vector2 will be an exact copy of vector1
	vector<int> vector3 = vector1;  // same as statement above

	cout << "\nvector2 = ";
	printVector(vector2);
	cout << "\nvector3 = ";
	printVector(vector3);

	// =================================================
	// (3) Using the initializer list constructor with values

	vector<int> vector4{ 130, 740, 320, 890 };
	vector<int> vector5 = { 13, 74, 32, 89 };    // same as statement above

	cout << "\nvector4 = ";
	printVector(vector4);
	cout << "\nvector5 = ";
	printVector(vector5);

	// =================================================
	// (4) Using the range constructor

	vector<int>::iterator iter = vector5.begin() + 2;
	vector<int> vector6(iter, vector5.end());
	// vector6 contains: 32, 89

	cout << "\nvector6 = ";
	printVector(vector6);

	int array1[] = { 10, 11, 12, 13, 14, 15 };
	vector<int> vector7(array1, array1 + 3);

	cout << "\narray1 = ";
	for (auto i : array1) cout << i << " ";
	cout << "\n";
	cout << "\nvector7 = ";
	printVector(vector7);
	// Vector7 contains: 10, 11, 12
	// Remember that the interval is [ ... ) where the 
	// square bracket includes the element, but the 
	// ending parenthesis does not include the element.

	cout << endl;
	return 0;
}

void printVector(const vector<int>& aVector)
{
	for (const auto& elem : aVector)
		cout << elem << " ";

	cout << endl;
}