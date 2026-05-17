#include "Person.h"

Person::Person(string name, string lastName, int age, int ID) {
    this->name = name;
    this->lastName = lastName;
    this->age = age;
    this->ID = ID;
}

string Person::getName() const {
    return name;
}

string Person::getLastName() const {
    return lastName;
}

int Person::getAge() const {
    return age;
}

int Person::getID() const {
    return ID;
}

void Person::setName(string name) {
    this->name = name;
}

void Person::setLastName(string lastName) {
    this->lastName = lastName;
}

void Person::setAge(int age) {
    this->age = age;
}

void Person::setID(int ID) {
    this->ID = ID;
}