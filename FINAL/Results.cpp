#include "Results.h"
#include "Competitors.h"
#include "Competitions.h"
#include <iomanip>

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
    vector<Result> temp = result;

    sort(temp.begin(), temp.end(), compare);

    cout << "+----------+----------+--------+------------+--------------+-------+------------+------+-------+-----+--------+\n";
    cout << "| " << left << setw(8) << "name"
        << " | " << setw(8) << "surname"
        << " | " << setw(6) << "weight"
        << " | " << setw(10) << "coach"
        << " | " << setw(12) << "country"
        << " | " << setw(5) << "index"
        << " | " << setw(10) << "sport type"
        << " | " << setw(4) << "year"
        << " | " << setw(5) << "month"
        << " | " << setw(3) << "day"
        << " | " << setw(6) << "value" << " |\n";
    cout << "+----------+----------+--------+------------+--------------+-------+------------+------+-------+-----+--------+\n";
    for (int i = 0; i < temp.size(); i++)
    {
        cout << "| " << left << setw(8) << temp[i].sportsman.sportsman.name
            << " | " << setw(8) << temp[i].sportsman.sportsman.surname
            << " | " << setw(6) << temp[i].sportsman.sportsman.weight
            << " | " << setw(10) << temp[i].sportsman.coach
            << " | " << setw(12) << temp[i].sportsman.country
            << " | " << setw(5) << temp[i].sportsman.index
            << " | " << setw(10) << temp[i].competition.sports
            << " | " << setw(4) << temp[i].date.year
            << " | " << setw(5) << temp[i].date.month
            << " | " << setw(3) << temp[i].date.day
            << " | " << setw(6) << temp[i].value << " |\n";
    }

    cout << "+----------+----------+--------+------------+--------------+-------+------------+------+-------+-----+--------+\n";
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
