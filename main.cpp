#include <iostream>
#include <string>
#include <vector>
//____________________________klasa student______________________________
class Student {

private:
    int age;
    std::string name;

public:
    Student(int a, std::string n) : age(a), name(n) {}

    std::string display() {
        return "Name: " + name + ", Age: " + std::to_string(age);
    }
};
//____________________________klasa kolejka ______________________________
class Kolejka {

private:
    std::vector <Student*> listaStudentow;

public:
    bool dodajStudentaDoKolejki(Student *student) {
        listaStudentow.push_back(student);
        return true;
    };

    Student* pobierzStudntaZKolejki() {
        return listaStudentow.front(); //pobieranie pierwszego studenta z kolejki
    };



};
//------------------------------- program główny ------------------------------

int main() {

    short decyzja;
    Kolejka kolejka; //utworzenie obiektu klasy Kolejka o nazwie "kolejka"
    int age;
    std::string name;

    do {
        std::cout<<"1 - dodaj studenta do kolejki\n2 - pobierz studenta z kolejki\n0 - koniec programu\n?>";
        std::cin>>decyzja;
        if (decyzja==1) {
            std::cout<<"Podaj wiek:";std::cin>>age;
            std::cout<<"Podaj imie:";std::cin>>name;
            kolejka.dodajStudentaDoKolejki(new Student(age, name));
        } else if (decyzja==2) {
            std::cout<<kolejka.pobierzStudntaZKolejki()->display()<<std::endl;
        }

    }while (decyzja!=0);

// trzeba usunąć deletem obiekt aby wyśiwtlało każdego

}