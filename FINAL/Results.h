#pragma once
#include "Competitions.h"
#include "Competitors.h"
#include "vector"
#include "algorithm"


struct Date
{
    int year;
    int month;
    int day;

    Date():year(0),month(0),day(0){}
    Date(int y,int m,int d):year(y),month(m),day(d){}
};

struct Result {
    competitors sportsman;
    competitionsS competition;
    Date date;
    double value;
};

class Results:public Competitors { 
    vector<Result>result;
public:
    Results():result(){}
    Results(Result r) :result{ r } {}
   
    void addResult(Result r);

    void deleteResultByIndex(int index);


    static bool compare(const Result& a, const Result& b);

    //void sortByDate() {
    //    sort(result.begin(), result.end(), compare);
    //}

    void printByDate( )const;

    vector<Result> getResults() const;

	void saveResults();

	void readResults();
};

