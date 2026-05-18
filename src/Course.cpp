#include "Course.h"

Course::Course(string courseName, int courseCode, int numberOfCredits, int hoursPerWeek) {
        this->courseName = courseName;
        this->courseCode = courseCode;
        this->numberOfCredits = numberOfCredits;
        this->hoursPerWeek = hoursPerWeek;
        this->assignedTeacher = nullptr; 
    }

string Course::getCourseName() const { 
    return courseName; 
}

int Course::getCourseCode() const { 
    return courseCode; 
}

int Course::getNumberOfCredits() const { 
    return numberOfCredits; 
}

int Course::getHoursPerWeek() const { 
    return hoursPerWeek; 
}

void Course::setCourseName (string courseName) {
    this->courseName = courseName;
}

void Course::setCourseCode (int courseCode) {
    this->courseCode = courseCode;
}

void Course::setNumberOfCredits (int numberOfCredits) {
    this->numberOfCredits = numberOfCredits;
}

void Course::setHoursPerWeek (int hoursPerWeek) {
    this->hoursPerWeek = hoursPerWeek;
}

void Course::assignTeacher(Teacher* teacher) {    
    this->assignedTeacher = teacher;
}

void Course::registerStudent(Student* student) { 
    this->registeredStudents.push_back(student);
}


void Course::showCourseInformation() const { 
       
    std::cout << "-> [Curso] Nombre:" << courseName << " (" << courseCode << ") | Creditos: " 
              << numberOfCredits << " | Horas a la semana: " << hoursPerWeek << std::endl;
 
        if (this->assignedTeacher == nullptr) {
            std::cout << "\tProfesor a cargo: Sin asignar\n";
        } else {
            std::cout << "\tProfesor a cargo: " << assignedTeacher->getName() << " " << assignedTeacher->getLastName() << " | " << assignedTeacher->getTeacherCode() << std::endl;
        }

    // Lee la cantidad de estudiantes inscritos a través del tamaño del vector de estudiantes registrados
    std::cout << "\tEstudiantes inscritos: " << registeredStudents.size() << "\n" << std::endl;
}


void Course::verifyTeacherExistence(int teacherCode) {

    bool found = false;                         // Variable bandera para verificar si se encontró el profesor

    for (Person* auxTeacher : basePeople) {     //Buscando profesor en las bases de datos globables a partir del codigo ingresado
        Teacher* localTeacher = dynamic_cast<Teacher*>(auxTeacher);

            if (localTeacher && localTeacher->getTeacherCode() == teacherCode) {
                this->assignTeacher(localTeacher);

                std::cout << "\t[Profesor asignado al curso con exito.]\n";
                std::cout << "\t[Curso creado con profesor asignado.]\n" << std::endl;
                found = true;   // Se encontró el profesor, se asignó al curso y se muestra el mensaje de éxito
                break;
            }
    } 
    
    if (!found) {
        std::cout << "\t\aError: Profesor no encontrado. No se asignara un profesor al curso.\n" << std::endl;
    }
}
    

void Course::showRegisteredStudentsList() const {

    std::cout << "Lista de estudiantes inscritos en el curso " << courseName << " (" << courseCode << "):\n";

    // Iterar sobre el vector de estudiantes registrados y mostrar la información de cada estudiante
    for (Student* student : registeredStudents) {
        std::cout << "\t" << student->getStudentCode() << " | " << student->getName() << " " 
                  << student->getLastName() << " | " << student->getCareer() << "\n" << std::endl;
    }

}