#include <iostream>
#include <fstream>
#include <vector>
#include "Competitors.h"
#include "Competitions.h"
#include "Results.h"
#include "Summary.h"
#include <cstdlib>
#include <stdexcept>
#include <iomanip>
using namespace std;

int main()
{

	Competitors team(competitors({ "misha","boyovii",50 }, "vitya", "kolodenka",1));
	team.addSportsman(competitors({ "sasha","opalii",50 }, "vitya", "kolodenka",22));


	Competitions sport(competitionsS("bench press"));
	sport.addSport(competitionsS("deadlift"));


	Date date1(2025, 5, 23);
	Result res(competitors({ "misha","boyovii",50 }, "vitya", "kolodenka", 1), competitionsS("deadlift"),date1, 120);
	Results res1(res);

	Result ress(competitors({ "sasha","opalii",50 }, "vitya", "kolodenka", 22), competitionsS("deadlift"), Date(2026, 11, 2), 230);
	//Results res2(ress);
	res1.addResult(ress);


	Result ress2(competitors({ "grisha","povozka",50 }, "yurchik", "somali", 23), competitionsS("deadlift"), Date(2024, 3, 2), 220);
	//Results res3(ress2);
	res1.addResult(ress2);


	Sum s(res); 
	Summary sumar(s);
	sumar.addSummary(ress);
	sumar.addSummary(ress2);

	int Ichoice;

	do
	{
		cout << "---interaction choice ---" << endl << endl;
		cout << "1			  competitors" << endl;
		cout << "2			  competitions" << endl;
		cout << "3			  results" << endl;
		cout << "4			  summary" << endl;
		cout << "0			  return" << endl;

		cout << "choice: ";cin >> Ichoice;
		if (cin.fail())
		{
			cin.clear();
			cin.ignore(1000, '\n');
			cout << "wrong choice " << endl;
			continue;
		}
		system("cls");

		switch (Ichoice)
		{
		case 1:
			int choice1;
			cout << "competitors	" << endl;
			cout << "1			  print" << endl;
			cout << "2			  add" << endl;
			cout << "3			  delete" << endl;
			cout << "4			  change by index" << endl;
			cout << "5			  save to file" << endl;
			cout << "6			  read from file" << endl;
			cout << "0			  return" << endl;

			cout << "choice: ";cin >> choice1;
			system("cls");

			switch (choice1)
			{
			case 1:
			{
				team.print();
				break;
			}
		
			case 2:
			{
				competitors temp;
				bool correct = 1;

				cout << "enter name: ";
				cin >> temp.sportsman.name;

				cout << "enter surname: ";
				cin >> temp.sportsman.surname;

				try
				{
					cout << "enter weight: ";
					cin >> temp.sportsman.weight;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("weight must be a number");
					}

					cout << "enter coach: ";
					cin >> temp.coach;

					cout << "enter country: ";
					cin >> temp.country;

					cout << "enter index: ";
					cin >> temp.index;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("index must be a number");
					}
				}
				catch (const invalid_argument& e)
				{
					cout << e.what() << endl;
					correct = 0;
				}

				if (correct == 1)
				{
					team.addSportsman(temp);
				}

				break;
			}
			
			case 3:
			{
				int in;
				cout << "enter index of sportsman to delete: ";cin >> in;
				try
				{
					team.deleteSportsmanByIndex(in);
				}
				catch (const runtime_error& e)
				{
					cout << e.what() << endl;
				}
				catch (const out_of_range& e)
				{
					cout << e.what() << endl;
				}
				
				break;
			}
			case 4:
			{
				int in2;
				cout << "enter index of sportsman to change: ";cin >> in2;
				try
				{
					team.changeSportsman(in2);
				}
				catch (const out_of_range e)
				{
					cout << e.what() << endl;
				}
			
				break;
			}
			case 5:
			{
				team.saveCompetitors();
				cout << "saved" << endl;
				break;
			}
			case 6:
			{
				team.readCompetitors();
				team.print();
				break;
			}
			case 0:
				cout << "end" << endl;
				break;
			default:
				cout << "wrong choice" << endl;
				break;
			}

			break;
		case 2:
			int choice2;
			cout << "competitions	" << endl;
			cout << "1			  print" << endl;
			cout << "2			  add" << endl;
			cout << "3			  delete" << endl;
			cout << "4			  change by name" << endl;
			cout << "5			  save to file" << endl;
			cout << "6			  read from file" << endl;
			cout << "0			  return" << endl;

			cout << "choice: ";cin >> choice2;
			system("cls");

			switch (choice2)
			{
			case 1:
			{
				sport.printSports();
				break;
			}
			case 2:
			{
				competitionsS temp2;
				cout << "enter sport name: ";cin >> temp2.sports;

				sport.addSport(temp2);
				sport.printSports();
				break;
			}
			case 3:
			{
				string t;
				cout << "enter name of sport to delete: ";cin >> t;
				try
				{
					sport.deleteSport(t);
				}
				catch (const runtime_error& e)
				{
					cout << e.what() << endl;
				}
				catch (const out_of_range e)
				{
					cout << e.what() << endl;
				}
				break;
			}
			case 4:
			{
				string n2;
				cout << "enter name of sport to change: ";cin >> n2;
				try
				{
					sport.changeSportByName(n2);
				}
				catch (const out_of_range e)
				{
					cout << e.what() << endl;
				}
				break;
			}
			case 5:
			{
				sport.saveCompetitions();
				cout << "saved" << endl;
				break;
			}
			case 6:
			{
				sport.readCompetitions();
				sport.printSports();
				break;
			}
			case 0:
				cout << "end" << endl;
				break;

			default:
				cout << "wrong choice" << endl;
				break;
			}
			break;
		case 3:
			int choice3;
			cout << "results	" << endl;
			cout << "1			  print" << endl;
			cout << "2			  add" << endl;
			cout << "3			  delete" << endl;
			cout << "4			  save to file" << endl;
			cout << "5			  read from file" << endl;
			cout << "0			  return" << endl;

			cout << "choice: ";cin >> choice3;
			system("cls");
			switch (choice3)
			{
			case 1:
			{
				res1.printByDate();
				break;
			}
			case 2:
			{
				Result temp3;
				bool correct = 1;

				try
				{
					cout << "enter name: ";
					cin >> temp3.sportsman.sportsman.name;

					cout << "enter surname: ";
					cin >> temp3.sportsman.sportsman.surname;

					cout << "enter weight: ";
					cin >> temp3.sportsman.sportsman.weight;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("weight must be a number");
					}

					cout << "enter coach: ";
					cin >> temp3.sportsman.coach;

					cout << "enter country: ";
					cin >> temp3.sportsman.country;

					cout << "enter index: ";
					cin >> temp3.sportsman.index;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("index must be a number");
					}

					cout << "enter sport type: ";
					cin >> temp3.competition.sports;

					cout << "enter date[Y/M/D]: ";
					cin >> temp3.date.year;
					cin >> temp3.date.month;
					cin >> temp3.date.day;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("date must contain numbers");
					}

					cout << "enter score: ";
					cin >> temp3.value;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("score must be a number");
					}
				}
				catch (const invalid_argument& e)
				{
					cout << e.what() << endl;
					correct = 0;
				}

				if (correct == 1)
				{
					res1.addResult(temp3);
				}

				break;
			}
			case 3:
			{
				int in1;
				cout << "enter index of sportsman in result to delete: ";cin >> in1;
				try
				{
					res1.deleteResultByIndex(in1);
					cout << "result deleted" << endl;
				}
				catch (const runtime_error e )
				{
					cout << e.what() << endl;
				}
				catch (const out_of_range e )
				{
					cout << e.what() << endl;
				}
				catch (... )
				{
					cout <<"unknown error" << endl;
				}
				break;
			}
			case 4:
			{
				res1.saveResults();
				cout << "saved" << endl;
				break;
			}
			case 5:
			{
				res1.readResults();
				res1.printByDate();			
				break;
			}
			case 0:
				cout << "end" << endl;
				break;

			default:
				cout << "wrong choice" << endl;
				break;
			}
			break;

		case 4:
			int choice4;
			cout << "summary	" << endl;
			cout << "1			  print scoreboard" << endl;
			cout << "2			  add result to summary" << endl;
			cout << "0			  return" << endl;

			cout << "choice: ";cin >> choice4;
			system("cls");

			switch (choice4)
			{
			case 1:
			{
				int index1, index2, index3;
				cout << "enter index of 1 competitor to add to summary: ";cin >> index1;
				cout << "enter index of 2 competitor to add to summary: ";cin >> index2;
				cout << "enter index of 3 competitor to add to summary: ";cin >> index3;
				

				try {
					if (index1 == index2 or index1 == index3 or index2 == index3)
						throw invalid_argument("indexes must be different");
					sumar.printScoreboard(index1, index2, index3);
				}
				catch (out_of_range e) {
					cout <<e.what()<< endl;
				}
				catch (invalid_argument e) {
					cout<<e.what()<< endl;
				}
				catch (runtime_error e) {
					cout <<e.what()<< endl;
				}
				catch (...) {
					cout << "unknown error" << endl;
				}
				break;
			}
			case 2:
			{
				Result temp4;
				bool correct = 1;

				try
				{
					cout << "enter name: ";
					cin >> temp4.sportsman.sportsman.name;

					cout << "enter surname: ";
					cin >> temp4.sportsman.sportsman.surname;

					cout << "enter weight: ";
					cin >> temp4.sportsman.sportsman.weight;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("weight must be a number");
					}

					cout << "enter coach: ";
					cin >> temp4.sportsman.coach;

					cout << "enter country: ";
					cin >> temp4.sportsman.country;

					cout << "enter index: ";
					cin >> temp4.sportsman.index;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("index must be a number");
					}

					cout << "enter sport type: ";
					cin >> temp4.competition.sports;

					cout << "enter date[Y/M/D]: ";
					cin >> temp4.date.year;
					cin >> temp4.date.month;
					cin >> temp4.date.day;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("date must contain numbers");
					}

					cout << "enter score: ";
					cin >> temp4.value;

					if (cin.fail())
					{
						cin.clear();
						cin.ignore(1000, '\n');
						throw invalid_argument("score must be a number");
					}
				}
				catch (const invalid_argument& e)
				{
					cout << e.what() << endl;
					correct = 0;
				}

				if (correct == 1)
				{
					res1.addResult(temp4);
				}

				break;
			}
			case 0:
				cout << "returned" << endl;
				break;
			default:
				cout << "wrong choice" << endl;
				break;
			}

			break;
		case 0:
			cout << "returned" << endl;
			break;
		default:
			cout << "wrong choice" << endl;
			break;
		}

	} while (Ichoice!=0);


}
