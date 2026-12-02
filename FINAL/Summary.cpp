#include "Summary.h"
#include "iomanip"
#include "string"

 void Summary::addSummary(Result s) {
    sumary.push_back(Sum(s));
}

  void Summary::printScoreboard(int index1, int index2, int index3) const {
     Result firstPlace;
     Result secondPlace;
     Result thirdPlace;
     int pos1 = -1, pos2 = -1, pos3 = -1;

     for (int i = 0; i < sumary.size(); i++)
     {
         if (sumary[i].res.sportsman.index == index1)
             pos1 = i;

         if (sumary[i].res.sportsman.index == index2)
             pos2 = i;

         if (sumary[i].res.sportsman.index == index3)
             pos3 = i;
     }

     if (pos1 == -1 || pos2 == -1 || pos3 == -1)
     {
         throw out_of_range("index of competitor not found");
     }

     if (sumary[pos1].res.competition.sports!= sumary[pos2].res.competition.sports or sumary[pos1].res.competition.sports != sumary[pos3].res.competition.sports or sumary[pos2].res.competition.sports!= sumary[pos3].res.competition.sports)
     {
         throw runtime_error("sports must be same");
     }

     if (sumary[pos1].res.competition.sports == sumary[pos2].res.competition.sports and
         sumary[pos1].res.competition.sports == sumary[pos3].res.competition.sports)
     {
         if (sumary[pos1].res.value > sumary[pos2].res.value and
             sumary[pos1].res.value > sumary[pos3].res.value)
         {
             firstPlace = sumary[pos1].res;

             if (sumary[pos2].res.value > sumary[pos3].res.value)
             {
                 secondPlace = sumary[pos2].res;
                 thirdPlace = sumary[pos3].res;
             }
             else
             {
                 secondPlace = sumary[pos3].res;
                 thirdPlace = sumary[pos2].res;
             }
         }

         else if (sumary[pos2].res.value > sumary[pos1].res.value and
             sumary[pos2].res.value > sumary[pos3].res.value)
         {
             firstPlace = sumary[pos2].res;

             if (sumary[pos1].res.value > sumary[pos3].res.value)
             {
                 secondPlace = sumary[pos1].res;
                 thirdPlace = sumary[pos3].res;
             }
             else
             {
                 secondPlace = sumary[pos3].res;
                 thirdPlace = sumary[pos1].res;
             }
         }

         else if (sumary[pos3].res.value > sumary[pos1].res.value and
             sumary[pos3].res.value > sumary[pos2].res.value)
         {
             firstPlace = sumary[pos3].res;

             if (sumary[pos1].res.value > sumary[pos2].res.value)
             {
                 secondPlace = sumary[pos1].res;
                 thirdPlace = sumary[pos2].res;
             }
             else
             {
                 secondPlace = sumary[pos2].res;
                 thirdPlace = sumary[pos1].res;
             }
         }


         string firstName = firstPlace.sportsman.sportsman.name + " " +
             firstPlace.sportsman.sportsman.surname;

         string secondName = secondPlace.sportsman.sportsman.name + " " +
             secondPlace.sportsman.sportsman.surname;

         string thirdName = thirdPlace.sportsman.sportsman.name + " " +
             thirdPlace.sportsman.sportsman.surname;

         int firstSpaces = 22 - (int)firstName.size() / 2;
         if (firstSpaces < 0)
             firstSpaces = 0;

         int secondSpaces = 23 - (int)secondName.size();
         if (secondSpaces < 0)
             secondSpaces = 0;

         cout << endl << endl;

         cout << "		             " << firstPlace.value << endl;
         cout <<"        " << string(firstSpaces, ' ') << firstName << endl;         cout << "		       " << char(218) << string(13, char(196)) << char(191) << "				 " << endl;
         cout << "		       " << char(179) << "     #1      " << char(179) << "				 " << endl;
         cout << "               " << secondPlace.value << "     " << char(179) << "             " << char(179) << endl;
         cout << string(secondSpaces, ' ') << secondName << char(179) << "             " << char(179) << endl;
         cout << "         " << char(218) << string(13, char(196)) << char(217) << "             " << char(179) << endl;
         cout << "         " << char(179) << "     #2       " << "             " << char(179) << endl;
         cout << string(9, ' ') << char(179) << string(27, ' ') << char(179) << "    " << thirdPlace.value << "  " << endl;
         cout << string(9, ' ') << char(179) << string(27, ' ') << char(179) << thirdName<< endl;
         cout << "         " << char(179) << string(27, ' ') << char(192) << string(13, char(196)) << char(191) << endl;
         cout << "         " << char(179) << string(27, ' ') << "      #3      " << char(179) << endl;

         cout << "         " << char(179) << string(28, ' ') << string(13, ' ') << char(179) << endl;
         cout << "         " << char(179) << string(28, ' ') << string(13, ' ') << char(179) << endl;
     }

     else
         cout << "sport types of results must be same to compare fairly" << endl;


 }
