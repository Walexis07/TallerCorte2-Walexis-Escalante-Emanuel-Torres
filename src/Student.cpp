#include "Student.h"

Student::Student(string name, string lastName, int age, int ID, 
        int studentCode, string career, int semester, float generalAverage): 
        Person(name, lastName, age, ID) { 

    this->studentCode = studentCode;
    this->career = career;
    this->semester = semester;
    this->generalAverage = generalAverage;
}

int Student::getStudentCode() const { 
    return studentCode; 
}

string Student::getCareer() const { 
    return career; 
}

int Student::getSemester() const { 
    return semester; 
}

float Student::getGeneralAverage() const { 
    return generalAverage; 
}
        
void Student::setStudentCode(int studentCode) { 
    this->studentCode = studentCode; 
}

void Student::setCareer(string career) { 
    this->career = career; 
}

void Student::setSemester(int semester) { 
    this->semester = semester; 
}

void Student::setGeneralAverage(float generalAverage) { 
    this->generalAverage = generalAverage; 
}

void Student::registerCourse() {
        std::cout << "\tInscribiendo curso para el estudiante: " << getName() << std::endl;
}

void Student::showInformation() const {
    std::cout << std::fixed << std::setprecision(2);        // Formatear el promedio general a 2 decimales
    
    std::cout << "-> [Estudiante] Nombre: " << getName() << " " << getLastName() 
              << " | ID: " << getID() << " | Codigo: " << getStudentCode() << " | Carrera: " << getCareer()
              << " | Semestre: " << getSemester() << " | Promedio General: " << getGeneralAverage() << "\n"
              << std::endl;
}