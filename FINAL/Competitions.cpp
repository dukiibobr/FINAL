#include "Competitions.h"

 void Competitions::printSports()const {
	for (int i = 0; i < comp.size(); i++)
		cout << "type of sport: " << comp[i].sports << endl;
}

  void Competitions::addSport(competitionsS c) {
	 comp.push_back(c);
 }

  void Competitions::deleteSport(string name) {
	  if (comp.empty())
		  throw runtime_error("there are no sports to delete");

	  for (int i = 0; i < comp.size(); i++)
	  {
		  if (comp[i].sports == name)
		  {
			  comp.erase(comp.begin() + i);
			  return;
		  }
	  }
	  throw out_of_range("sport name not found");
  }

    void Competitions::changeSportByName(string name) {

	   for (int i = 0; i < comp.size(); i++)
	   {
		   if (comp[i].sports == name) {
			   cout << "enter new sport name...";cin >> comp[i].sports;

			   cout << endl << "---updated sport---" << endl;
			   return;
		   }
	   }
	   throw out_of_range("sport name not found");
   }

	inline vector<competitionsS> Competitions::getCompetition() {
		return comp;
	}

	 void Competitions::saveCompetitions() {
		ofstream out("competitions.txt");
		for (int i = 0; i < comp.size(); i++)
		{
			out << comp[i].sports << endl;
		}
		out.close();
	}

	  void Competitions::readCompetitions() {
		 ifstream in("competitions.txt");
		 comp.clear();

		 competitionsS c;
		 while (getline(in, c.sports))
		 {
			 comp.push_back(c);
		 }
		 in.close();
	 }
