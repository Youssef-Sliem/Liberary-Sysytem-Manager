

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <thread>
#include <chrono>
using namespace std;

struct add_b
{
	string name;
	string author;

};

struct brd
{
	string name;
	string author;

};

struct add_m
{
	string u_name;
	float age;
	string Email;

};

void Add_Book(vector<add_b>&ADD_B)
{



	cout << "Enter Name of Book : ";
	string book_name;
	cin >> book_name;

	cout << "Enter Name of Author : ";
	string Author_name;
	cin >> Author_name;

	

	add_b book;
	book.name   = book_name;
	book.author = Author_name;


	ADD_B.push_back(book);
	system("cls");
	cout << "\n\n\n\n\n\n\n****************    Book Added Successfully!!!  *******************\n\n\n\n\n\n\n";
	std::this_thread::sleep_for(std::chrono::seconds(3));
	system("cls");

}

void display_books(vector<add_b>& ADD_B)
{
	vector<int>::iterator it;
	for (auto it = ADD_B.begin(); it < ADD_B.end(); it++)
	{
		cout << "Book Name : " << (*it).name<<"\n";
		cout << "Author Name : " << (*it).author << "\n";
		cout << "Book ID : " << (it)-ADD_B.begin() << "\n";
		cout << "\n====================================\n";
	

	}
	std::this_thread::sleep_for(std::chrono::seconds(7));
	system("cls");
}

void add_member(vector<add_m>&ADD_M)
{

	cout << "Enter Your Name  : ";
	string us_name;
	cin >> us_name;

	cout << "Enter Yuor age : ";
	float age;
	cin >> age;

	cout << "Enter Yuor E_mail : ";
	string mail;
	cin >> mail;

	add_m addm;
	addm.u_name = us_name;
	addm.age = age;
	addm.Email = mail;



	ADD_M.push_back(addm);
	system("cls");
	cout << "\n\n\n\n\n\n\n****************    Member Added Successfully!!!  *******************\n\n\n\n\n\n\n";
	std::this_thread::sleep_for(std::chrono::seconds(3));
	system("cls");

}

void dis_mem(vector<add_m>& ADD_M)
{
	vector<int>::iterator it;
	for (auto it = ADD_M.begin(); it < ADD_M.end(); it++)
	{
		cout << "Member Name : " << (*it).u_name << "\n";
		cout << "Member Age  : " << (*it).age << "\n";
		cout << "Member Email: " << (*it).Email<< "\n";
		cout << "\n====================================\n";


	}
	std::this_thread::sleep_for(std::chrono::seconds(7));
	system("cls");
}

void borw(vector<add_b>&ADD_B , vector<add_b>&brwd)
{
	if (ADD_B.empty())
	{
		system("cls");

		cout << "\n\n\n\n\n                   Sorry!!!  There isn't Book To Borow                 \n\n\n\n  ";
		std::this_thread::sleep_for(std::chrono::seconds(5));
		system("cls");

	}
	else
	{

		cout << "Enter Name of Book :";
		string nm_bo;
		cin >> nm_bo;
		vector<int>::iterator it;
		bool flag = false;
		for (auto it = ADD_B.begin(); it < ADD_B.end();)
		{
			if (it->name == nm_bo)
			{
				flag = true;
				brwd.push_back(*it);
				it=ADD_B.erase(it);
				
			}
			else
			{
				it++;
			}
		}
		system("cls");
		if (flag)
		{
			cout << "\n\n\n\n\n********************** Book Borrowed Sucessfully! ****************************\n\n\n\n\n\n\n";
		}
		else
		{
			cout << "\n\n\n\n\n********************** Book Not found! (Please check for name) *******************\n\n\n\n\n\n\n";

		}
		std::this_thread::sleep_for(std::chrono::seconds(3));
		system("cls");

	}
}

void ret(vector<add_b>&ADD_B)
{

	cout << "Enter Name of Book : ";
	string boo_name;
	cin >> boo_name;

	cout << "Enter Name of Author : ";
	string Authr_name;
	cin >> Authr_name;



	add_b bok;
	bok.name = boo_name;
	bok.author = Authr_name;


	ADD_B.push_back(bok);
	system("cls");
	cout << "\n\n\n\n\n\n\n****************    Book Reterned Successfully!!!  *******************\n\n\n\n\n\n\n";
	std::this_thread::sleep_for(std::chrono::seconds(3));
	system("cls");
}


int main()
{
	vector<add_b>brwd;
	vector<add_b>ADD_B;
	vector<add_m>ADD_M;

	while (true)
	{
		cout << "                                     =====================================================\n ";
		cout << "                                    ******* Welcome To Liberary System Management ******* \n";
		cout << "                                     ===================================================== \n\n\n\n";

		cout << "                      1. Add Book \n";
		cout << "                      2. Show Books \n";
		cout << "                      3. Add Member \n";
		cout << "                      4. Show Members \n";
		cout << "                      5. Borrow Book \n";
		cout << "                      6. Return Book \n";
		cout << "                      7. Show Borrowed Books \n";
		cout << "                      8. Exit \n\n\n";
		cout << "( Enter Your choice From 1-->8 )\n\n ";

		int choice_mu;
		cin >> choice_mu;

		//===================================================================================================//


		if (choice_mu == 1)
		{
			Add_Book(ADD_B);
		}
		else if (choice_mu == 2)
		{
			display_books(ADD_B);
		}
		else if (choice_mu == 3)
		{
			add_member(ADD_M);
		}

		else if (choice_mu == 4)
		{
			dis_mem(ADD_M);
		}

		else if (choice_mu == 5)
		{
			borw(ADD_B,brwd);
		}



		else if (choice_mu == 6)
		{
			ret(ADD_B);
		}

		else if (choice_mu == 7)
		{
			vector<int>::iterator it;
			for (auto it = brwd.begin(); it < brwd.end(); it++)
			{
				cout << "Book Name  : " << (*it).name<<"\n";
				cout << "Author Name: " << (*it).author;
				cout << "\n===================================\n";


			}
			std::this_thread::sleep_for(std::chrono::seconds(7));
			system("cls");
		}
		else if (choice_mu == 8)
		{
			system("cls");

			cout << "                       \n\n\n\n\nExiting...\n\n\n\n";
			std::this_thread::sleep_for(std::chrono::seconds(3));
			break;
		}
	}
}