#pragma once
#include <iostream>
#include <string>
#include <fstream>
#include <vector>
using namespace std;

struct competitionsS {
	string sports;
};
class Competitions {
	vector<competitionsS>comp;
public:
	Competitions() :comp() {}
	Competitions(competitionsS c) :comp{ c } {}

	void printSports() const;

	void addSport(competitionsS c);

	void deleteSport(string name);

	void changeSportByName(string name);

	vector<competitionsS> getCompetition();

	void saveCompetitions();

	void readCompetitions();
};

