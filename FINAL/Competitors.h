#pragma once
#include <string>
#include <iostream>
#include <vector>
using namespace std;

struct Person
{
	string name;
	string surname;
	int weight;
};

struct competitors
{
	Person sportsman;
	string coach;
	string country;
	int index;

	competitors() :sportsman(), coach("-"), country("-"), index(0) {}
	competitors(Person p,string c,string co,int i):sportsman(p), coach(c),country(co),index(i){}
	
};

class Competitors {
	vector<competitors>comp;
public:
	Competitors() :comp() {}
	Competitors(competitors c) :comp{ c } {}

	void print() const;

	void addSportsman(competitors c);

	void deleteSportsmanByIndex(int index );

	void changeSportsman(int index);

	void saveCompetitors();

	void readCompetitors();

};

