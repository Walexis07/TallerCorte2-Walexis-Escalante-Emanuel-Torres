#include "Enrollment.h"

Enrollment::Enrollment(Student* selectedStudent, Course* selectedCourse, string enrollmentStatus) {
        this->selectedStudent = selectedStudent;
        this->selectedCourse = selectedCourse;
        this->enrollmentStatus = enrollmentStatus;
        this->finalGrade = 0.0; 
}

void Enrollment::setSelectedStudent(Student* selectedStudent) {
    this->selectedStudent = selectedStudent;
}

Student* Enrollment::getSelectedStudent() const {
    return selectedStudent;
}

void Enrollment::setSelectedCourse(Course* selectedCourse) {
    this->selectedCourse = selectedCourse;
}

Course* Enrollment::getSelectedCourse() const {
    return selectedCourse;
}

void Enrollment::setEnrollmentStatus(string enrollmentStatus) {
    this->enrollmentStatus = enrollmentStatus;
}

string Enrollment::getEnrollmentStatus() const {
    return enrollmentStatus;
}

void Enrollment::assignFinalGrade(float finalGrade) {
    this->finalGrade = finalGrade;           
}

float Enrollment::getFinalGrade() const {
    return finalGrade;
}

void Enrollment::assignStudentToCourse(Enrollment* newEnrollment) {

    // Agregar la nueva matrícula a la base de datos global de matrículas y asigna al estudiante al curso correspondiente
    baseEnrollments.push_back(newEnrollment);

    this->selectedCourse->registerStudent(this->selectedStudent);
    std::cout << "\t[Estudiante matriculado con exito]\n" << std::endl;
}

void Enrollment::showEnrollmentInformation() const { 
    std::cout << "Matricula [" << enrollmentStatus << "] -> Estudiante: " 
              << selectedStudent->getName() << " " << selectedStudent->getLastName() << " | Codigo: "
              << selectedStudent->getStudentCode() << " | Carrera: " << selectedStudent->getCareer()
              << " | Curso: " << selectedCourse->getCourseName() << " | Nota Final: " << finalGrade
              << "\n" << std::endl;
}