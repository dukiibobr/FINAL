#pragma once
#include "Results.h"
#include "Competitors.h"
#include "Competitions.h"

struct Sum {
    Result res;

    Sum(Result r) :res(r) {}
};

class Summary:public Competitors
{
    vector<Sum>sumary;
public:
    Summary():sumary(){}
    Summary(Sum s) :sumary{ s } {}

    void addSummary(Result s);

    void printScoreboard(int index1,int index2,int index3)const;

};

