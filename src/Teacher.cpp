#include "Teacher.h"

Teacher::Teacher(string name, string lastName, int age, int ID, 
        int teacherCode, string academicSpeciality, float salary): 
        Person(name, lastName, age, ID) {

    this->teacherCode = teacherCode;
    this->academicSpeciality = academicSpeciality;
    this->salary = salary;
}

int Teacher::getTeacherCode() const { 
    return teacherCode;
}

string Teacher::getAcademicSpeciality() const { 
    return academicSpeciality; 
}

float Teacher::getSalary() const { 
    return salary; 
}

void Teacher::setTeacherCode(int teacherCode) { 
    this->teacherCode = teacherCode; 
}

void Teacher::setAcademicSpeciality(std::string academicSpeciality) { 
    this->academicSpeciality = academicSpeciality; 
}

void Teacher::setSalary(float salary) { 
    this->salary = salary; 
}

void Teacher::registerCourse() {
    std::cout << "\tAsignando curso al profesor: " << getName() << "\n";
}

void Teacher::showInformation() const {
    std::cout << std::fixed << std::setprecision(2);        // Formatear el salario a 2 decimales

    std::cout << "-> [Profesor] Nombre: " << getName() << " " << getLastName() << " | ID: " << getID() 
              << " | Codigo: " << getTeacherCode() << " | Especialidad: " << academicSpeciality 
              << " | Salario: $" << salary << "\n" << std::endl;
}