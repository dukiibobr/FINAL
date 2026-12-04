#include "Competitors.h"
#include <iostream>
#include <fstream>
#include <cctype>
#include <iomanip>

 void Competitors::print()const {

		cout << "+----------+----------+--------+----------+------------------+\n";
		cout << "| " << left << setw(8) << "name";
		cout << " | " << setw(8) << "surname";
		cout << " | " << setw(4) << "weight";
		cout << " | " << setw(8) << "coach";
		cout << " | " << setw(8) << "country";
		cout << " | " << setw(4) << "index" << " | " << endl;
		cout << "+----------+----------+--------+----------+------------------+\n";

		for (int i = 0; i < comp.size(); i++)
		{
			cout << "| " << left << setw(8) << comp[i].sportsman.name;
			cout << " | " << setw(8) << comp[i].sportsman.surname;
			cout << " | " << setw(4) << comp[i].sportsman.weight;
			cout << " | " << setw(8) << comp[i].coach;
			cout << " | " << setw(8) << comp[i].country;
			cout << " | " << setw(4) << comp[i].index<<"   | " << endl;
		}
		cout << "+----------+----------+--------+----------+------------------+\n";
}

  void Competitors::addSportsman(competitors c) {
	 comp.push_back(c);
 }

   void Competitors::deleteSportsmanByIndex(int index) {
	   if (comp.empty())
		   throw runtime_error("there are no sportsman to delete");

	   for (int i = 0; i < comp.size(); i++)
	   {
		   if (comp[i].index == index)
		   {
			   comp.erase(comp.begin() + i);
			   return;
		   }
	   }
	   throw out_of_range("sportsman index not found");
  }

    void Competitors::changeSportsman(int index) {
	   for (int i = 0; i < comp.size(); i++)
	   {
		   if (comp[i].index == index) {
			   int choice;
			   cout << "---what do you want to change?---" << endl << endl;
			   cout << "1			  name" << endl;
			   cout << "2			  surname" << endl;
			   cout << "3			  weight" << endl;
			   cout << "4			  coach" << endl;
			   cout << "5			  country" << endl;
			   cout << "6			  index" << endl;
			   cout << "0			  return" << endl;

			   cout << "choice: ";cin >> choice;

			   bool updated = 1;

			   switch (choice)
			   {
			   case 1:
				   cout << "enter new name...";cin >> comp[i].sportsman.name;
				   break;
			   case 2:
				   cout << "enter new surname...";cin >> comp[i].sportsman.surname;
				   break;
			   case 3:
				   cout << "enter new weight...";cin >> comp[i].sportsman.weight;
				   if (cin.fail())
				   {
					   cout << "weight must be a number" << endl;
					   cin.ignore(1000, '\n');
					   updated = false;
					   cin.clear();
					   updated = 0;

					   break;
				   }
				   break;
			   case 4:
				   cout << "enter new coach...";cin >> comp[i].coach;
				   break;
			   case 5:
				   cout << "enter new country...";cin >> comp[i].country;
				   break;
			   case 6:
				   cout << "enter new index...";cin >> comp[i].index;
				   break;
			   case 0:
				   cout << "end"<<endl;
				   return;
			   default:
				   cout << "wrong choice" << endl;
				   break;
			   }
			   if (updated == 1)
			   {
				   cout << endl << "---updated sportsman---" << endl;
				   cout << "name: " << comp[i].sportsman.name << endl;
				   cout << "surname: " << comp[i].sportsman.surname << endl;
				   cout << "weight: " << comp[i].sportsman.weight << endl;
				   cout << "coach: " << comp[i].coach << endl;
				   cout << "country: " << comp[i].country << endl;
				   cout << "index: " << comp[i].index << endl;
			   }
		   }
	   }
	   throw out_of_range("sportsman index not found");


   }

	 void Competitors::saveCompetitors() {
		ofstream out("competitors.txt");
		for (int i = 0; i < comp.size(); i++)
		{
			out << comp[i].sportsman.name << endl;
			out << comp[i].sportsman.surname << endl;
			out << comp[i].sportsman.weight << endl;
			out << comp[i].coach << endl;
			out << comp[i].country << endl;
			out << comp[i].index << endl;
		}
		out.close();
	}

	  void Competitors::readCompetitors() {
		 ifstream in("competitors.txt");
		 comp.clear();

		 competitors c;
		 while (getline(in, c.sportsman.name))
		 {
			 getline(in, c.sportsman.surname);
			 in >> c.sportsman.weight;
			 in.ignore();
			 getline(in, c.coach);
			 getline(in, c.country);
			 in >> c.index;
			 in.ignore();


			 comp.push_back(c);
		 }
		 in.close();
	 }

	
