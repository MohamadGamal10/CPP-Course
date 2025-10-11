#include <iostream>
#include <cmath>
#include <string>
using namespace std;

void hello();
void largeNum(int num1, int num2);
void swap(int& x, int& y);
int x = 90;
void localvariable();
const float pi = 3.14;
void counter();
float calc_avg(float arr[], int size);
bool find_item(int arr[], int size, int searcheditem);

// struct
struct employee {
	int empno;
	string fname;
	string lname;
	float salary;
	float bonus;
	float net_salary;
};

//////////////////////////////////
// example
struct employee2
{
	int eno;
	string ename;
	string job;
	float salary;
	float bonus;
	float total_salary;
};

void get_data(employee2 arr[], int size);
void set_bonus(employee2& e, float percent);
void print(employee2 arr[], int size);

int main() {
	//int length, width;

	//cout << "pls enter rectangle length and width \n";
	//cin >> length >> width;

	///*cout << "pls enter rectangle width \n";
	//cin >> width;*/

	////area = width * length;
	//cout << "Area of rectangle equal " << width * length << "\n";

	///////////////////////////////////////////////////////////////////////

	/*int i = 5, j = 10, k = 7;
	float avg;

	avg = (i + j + k) / 3;

	cout << avg << "\n";*/

	////////////

	/*int x = 5, y = 3;
	float div = (float)x / y;
	cout << div; */

	///////////

	//int x=5, y=10;
	//cout << x++ + y << "\n"; // 15
	//cout << ++x + y << "\n"; // 16

	///////////

	//int sum = 0, num = 0;

	//while (num >= 0) {
	//	cout << "enter positive num \n";
	//	cin >> num;
	//	sum += num;
	//}
	//cout << sum;

	///////////////
	//int h = 0;
	//do {
	//	cout << "hello\n";
	//	cout << h << endl;
	//	h++;
	//} while (h <= 9);

	////////////////

	//int i = 0;

	/*for (i; i < 9; i++) {
		cout << i << endl;
	}*/

	/////////////////

	//for (int i = 1; i <= 5; i++) {
	//	for (int j = 1; j <= i; j++) {
	//		cout << "*";
	//	}
	//	cout << endl;
	//}

	/////////////////
	// functions

	/*int i = -5;
	double x = 5.0;
	double y = 2.0;
	double z = 5.21;

	cout << "the absolute value of i is " << abs(i) << endl;
	cout << "the power value of x,y is " << pow(x, y) << endl;
	cout << "the floor value of z is " << floor(z) << endl;
	cout << "the ceil value of z is " << ceil(z) << endl;*/

	////////////////

	//hello();

	/*int n1, n2;
	cout << "Enter 2 numbers\n";
	cin >> n1 >> n2;
	largeNum(n1, n2);*/

	//////////////////
	/*int i = 10, j = 90;
	swap(i, j);
	cout << "i is " << i << " and j is " << j;*/

	////////////////
	//localvariable();
	///////////

	//cout << pi;
	///////

	/*counter();
	counter();
	counter();
	counter();*/

	//////// 

	/*int list[10];
	for (int i = 0; i < 10; i++) {
		cin >> list[i];
	}*/


	///////
	/*float salaries[10];
	float sum = 0.0;
	for (int i = 0; i < 10; i++) {
		cin >> salaries[i];
	}

	for (int x = 0; x < 10; x++) {
		 salaries[x] += salaries[x] * 0.10;
	}

	for (int x = 0; x < 10; x++) {
		sum += salaries[x];
	}

	cout << "avg salary is " << sum / 10 << endl;*/

	/////////////////

	/*int items[] = { 12, 32, 16, 23, 45 };
	cout << items[3];*/

	//int list1[5] = { 10,20,30,40,50 };
	//int list2[5];

	//for (int i = 0; i < 5; i++) {
	//	list2[i] = list1[i];
	//}

	////////////////

	//float marks[5] = {100,240,250,50,70};
	//cout << calc_avg(marks, 5);

	///////////////
	//int x;	
	//int items[] = {10,20,30,40,50};
	//cout << "enter item to search \n";
	//cin >> x;
	//
	//if (find_item(items, 5, x) == true) {
	//	cout << "the item is found";
	//}
	//else {
	//	cout << "not found";
	//}

	////////////////
	// Two dimensional array 
	// 
	//float marks[6][4];
	//for (int row = 0; row < 6; row++) {
	//	for (int col = 0; col < 4; col++) {
	//		marks[row][col] = 1;
	//	}
	//}

	//cout << marks[3][2];

	////////////////////

	// itialize array
	/*float marks[4][3] = {
			{20,30,35},
			{20,30,35},
			{20,30,35},
			{20,30,35},
	};*/

	////////////////////
	// employee struct

	//employee e1, e2;
	//e1.empno = 10;
	//e1.fname = "ahmed";
	//e1.lname = "ali";
	//e1.salary = 3000;
	//e1.bonus = 500;
	//e1.net_salary = e1.salary + e1.bonus;

	//cout << e1.net_salary;

	////////////////////////

	// example
	employee2 emps[5];
	get_data(emps, 5);
	set_bonus(emps[1], 0.10f);
	print(emps, 5);

}

void hello() {
	cout << "hello";
}

void largeNum(int num1, int num2) {
	if (num1 > num2) {
		cout << num1;
	}
	else {
		cout << num2;
	}
}

void swap(int& x, int& y) {
	int temp;
	temp = x;
	x = y;
	y = temp;
}

void localvariable() {
	int x = 10;
	cout << "local variable x is " << x << endl;
	cout << "global variable x is " << ::x << endl;
}

void counter() {
	static int count = 0;
	cout << ++count << endl;
}

float calc_avg(float arr[], int size) {
	float avg = 0;
	for (int i = 0; i < size; i++) {
		avg += arr[i];
	}
	return avg / size;
}

bool find_item(int arr[], int size, int searcheditem) {
	bool found = false;
	for (int i = 0; i < size; i++) {
		if (arr[i] == searcheditem) {
			found = true;
		}
	}
	return found;
}

////
//example

void get_data(employee2 arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << "Enter employee no for employee " << i + 1 << endl;
		cin >> arr[i].eno;
		cout << "Enter employee name for employee" << i + 1 << endl;
		cin >> arr[i].ename;
		cout << "Enter employee jop for employee" << i + 1 << endl;
		cin >> arr[i].job;
		if (arr[i].job == "Manager")
			arr[i].salary = 5000;
		else if (arr[i].job == "Engineer")
			arr[i].salary = 3000;
		else if (arr[i].job == "Clerck")
			arr[i].salary = 2000;
		else
			arr[i].salary = 1000;

	}
}

void set_bonus(employee2& e, float percent)
{
	e.bonus = e.salary * percent;
}

void print(employee2 arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << "Employee No = " << arr[i].eno << endl;
		cout << "Employee Name = " << arr[i].ename << endl;
		cout << "Employee Jop = " << arr[i].job << endl;
		cout << "Employee Salary = " << arr[i].salary << endl;
		cout << "Employee Bonus = " << arr[i].bonus << endl;
		cout << "Employee Toyal Salary = " << arr[i].salary + arr[i].bonus << endl;
		cout << "-----------------------------" << endl;
	}
}
