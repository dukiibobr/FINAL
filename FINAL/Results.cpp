#include "Results.h"
#include "Competitors.h"
#include "Competitions.h"

 void Results::addResult(Result r) {
    result.push_back(r);
}

  void Results::deleteResultByIndex(int index) {
      if (result.empty())
          throw runtime_error("there are no results to delete");
     for (int i = 0; i < result.size(); i++)
     {
         if (result[i].sportsman.index == index)
         {
             result.erase(result.begin() + i);
             return;
         }
     }
     throw out_of_range("result index not found");
  }

bool Results::compare(const Result& a, const Result& b) {
    if (a.date.year != b.date.year)
        return a.date.year < b.date.year;

    if (a.date.month != b.date.month)
        return a.date.month < b.date.month;

    return a.date.day < b.date.day;
}

  void Results::printByDate()const {
      vector<Result>temp = result;

      sort(temp.begin(), temp.end(), compare);

     for (int i = 0; i < temp.size(); i++)
     {
         cout << "sportsman: " << temp[i].sportsman.sportsman.name << "/" << temp[i].sportsman.sportsman.surname << "/weight: " << temp[i].sportsman.sportsman.weight << endl;
         cout <<"coach: " << temp[i].sportsman.coach << endl;
         cout <<"country: " << temp[i].sportsman.country << endl;
         cout <<"index: " << temp[i].sportsman.index << endl;
         cout << "sport type: " << temp[i].competition.sports << endl;
         cout << "date : " << temp[i].date.year <<"/" << temp[i].date.month << "/" << temp[i].date.day << "/"<<endl;
         cout << "value : " << temp[i].value << endl<<endl;
     }
 }

   vector<Result> Results::getResults() const {
      return result;
  }

    void Results::saveResults() {
       ofstream out("results.txt");
       for (int i = 0; i < result.size(); i++)
       {
           out << result[i].sportsman.sportsman.name << endl;
           out << result[i].sportsman.sportsman.surname << endl;
           out << result[i].sportsman.sportsman.weight << endl;
           out << result[i].sportsman.coach << endl;
           out << result[i].sportsman.country << endl;
           out << result[i].sportsman.index << endl;

           out << result[i].competition.sports << endl;

           out << result[i].date.year << endl;
           out << result[i].date.month << endl;
           out << result[i].date.day << endl;

           out << result[i].value << endl;

       }
       out.close();
   }

     void Results::readResults() {
        ifstream in("results.txt");
        result.clear();

        Result c;
        while (getline(in, c.sportsman.sportsman.name))
        {
            getline(in, c.sportsman.sportsman.surname);
            in >> c.sportsman.sportsman.weight;
            in.ignore();
            getline(in, c.sportsman.coach);
            getline(in, c.sportsman.country);
            in >> c.sportsman.index;
            in.ignore();

            getline(in, c.competition.sports);

            in >> c.date.year;
            in >> c.date.month;
            in >> c.date.day;
            in.ignore();

            in >> c.value;
            in.ignore();


            result.push_back(c);
        }
        in.close();
    }
