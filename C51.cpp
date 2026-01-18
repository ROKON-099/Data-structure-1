#include<iostream>
using namespace std;
class Animal{
public:
    string kingdomname;
    int totalNumber;


    void displayAnimal()
    {
        cout << "Kingdom name is :" <<kingdomname<<endl;
        cout << "Total Number of Animal is:" <<totalNumber<<endl;
    }




};

class Mammal :public Animal {
 public:
     string Phylumname;
     int Totalphylum;

     void displayMammal(){
     displayAnimal();
     cout << "Plylum name is:" << Phylumname<<endl;
     cout << "totalphylum is :"<<Totalphylum<<endl;




     }


};
class Dog: public Mammal {
public:
    string animalname;
    int weight;


    void display()
    {
        displayMammal();

        cout << "Weight is :" <<weight<<endl;



    }




};
int main (){
Dog d1;
d1.kingdomname="Animal";
d1.totalNumber=1300000;
d1.Phylumname="Mammalia";
d1.Totalphylum=35;
d1.weight=20;
d1.display();
return 0;








}
