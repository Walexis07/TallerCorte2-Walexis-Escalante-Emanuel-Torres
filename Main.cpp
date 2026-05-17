#include "Person.h"
#include "Student.h"
#include "Teacher.h"
#include "Course.h"
#include "Enrollment.h"

// Listas globales (base de datos en memoria para el menú)
vector<Person*> basePeople;         // Almacenamiento polimórfico
vector<Course*> baseCourses;
vector<Enrollment*> baseEnrollments;

// std::cin.ignore() será la función principal para ignorar el salto de línea pendiente después de cada lectura de datos con std::cin

int main () {

    std::cout << "\n\t===== SISTEMA DE GESTION UNIVERSITARIA =====\n";
    
    do {
    int op;

    std::cout << "Seleccione el tipo de accion a realizar:\n";
    std::cout << "1. Registrar Estudiante\n";
    std::cout << "2. Registrar Profesor\n";
    std::cout << "3. Crear Curso\n";
    std::cout << "4. Matricular Estudiante\n";
    std::cout << "5. Mostrar lista de Estudiantes\n";     
    std::cout << "6. Mostrar lista de Profesores\n";      
    std::cout << "7. Mostrar lista de Cursos\n";          
    std::cout << "8. Mostrar lista de Matriculas\n";
    std::cout << "9. Asignar notas a Estudiante\n";
    std::cout << "10. Salir\n";                   
    std::cout << "Seleccione una opcion: ";
    std::cin >> op;
    std::cin.ignore();

        switch (op) {

            
        case 1: {
            string name;
            string lastName;
            int age;
            int ID;
            int studentCode;
            string career;
            int semester;
            float generalAverage;

            std::cout << "\n\t[Nuevo Estudiante]\n";
            std::cout << "Ingrese el nombre del estudiante: ";
            std::getline(std::cin, name);

            std::cout << "Ingrese el apellido del estudiante: ";
            std::getline(std::cin, lastName);

            std::cout << "Ingrese la edad del estudiante: ";
            std::cin >> age;
            std::cin.ignore();

            std::cout << "Ingrese el ID del estudiante: ";
            std::cin >> ID;
            std::cin.ignore();

            std::cout << "Ingrese el codigo del estudiante: ";
            std::cin >> studentCode;
            std::cin.ignore();

            std::cout << "Ingrese la carrera del estudiante: ";
            std::getline(std::cin, career);

            std::cout << "Ingrese el semestre del estudiante: ";
            std::cin >> semester;
            std::cin.ignore();

            std::cout << "Ingrese el promedio general del estudiante: ";
            std::cin >> generalAverage;
            std::cin.ignore();

            basePeople.push_back(new Student(name, lastName, age, ID, studentCode, career, semester, generalAverage));
            std::cout << "\t[Estudiante registrado con exito]\n" << std::endl;
            break;
        }


        case 2: {
            string name;
            string lastName;
            int age;
            int ID;
            int teacherCode;
            string academicSpeciality;
            float salary; 

            std::cout << "\n\t[Nuevo Profesor]\n";
            std::cout << "Ingrese el nombre del profesor: ";
            std::getline(std::cin, name);

            std::cout << "Ingrese el apellido del profesor: ";
            std::getline(std::cin, lastName);

            std::cout << "Ingrese la edad del profesor: ";
            std::cin >> age;
            std::cin.ignore();

            std::cout << "Ingrese el ID del profesor: ";
            std::cin >> ID;
            std::cin.ignore();

            std::cout << "Ingrese el codigo del profesor: ";
            std::cin >> teacherCode;
            std::cin.ignore();

            std::cout << "Ingrese la especialidad academica del profesor: ";
            std::getline(std::cin, academicSpeciality);

            std::cout << "Ingrese el salario del profesor: ";
            std::cin >> salary;
            std::cin.ignore();

            basePeople.push_back(new Teacher(name, lastName, age, ID, teacherCode, academicSpeciality, salary));
            std::cout << "\t[Profesor registrado con exito]\n" << std::endl;
            break;
        }


        case 3: {
            string courseName; 
            int courseCode; 
            int numberOfCredits; 
            int hoursPerWeek; 
            char response;
            
            std::cout << "\n\t[Nuevo Curso]\n";
            std::cout << "Ingrese el nombre del curso: ";
            std::getline(std::cin, courseName);

            std::cout << "Ingrese el codigo del curso: ";
            std::cin >> courseCode;
            std::cin.ignore(); 

            std::cout << "Ingrese el numero de creditos del curso: ";
            std::cin >> numberOfCredits;
            std::cin.ignore(); 

            std::cout << "Ingrese las horas por semana del curso: ";
            std::cin >> hoursPerWeek;
            std::cin.ignore(); 

            Course* auxCurso = new Course(courseName, courseCode, numberOfCredits, hoursPerWeek);

            std::cout << "Desea asignar un profesor al curso? (S/N): ";
            std::cin >> response;
            std::cin.ignore();

            if (response == 'S' || response == 's') {
                int teacherCode;
                std::cout << "Ingrese el codigo del profesor: ";
                std::cin >> teacherCode;
                std::cin.ignore();

                auxCurso->verifyTeacherExistence(teacherCode);

            } else if (response == 'N' || response == 'n') {
                std::cout << "\t[Curso creado sin profesor asignado con exito]\n" << std::endl;

            } else {
                std::cout << "\t\aOpcion no valida. No se asignara un profesor al curso.\n" << std::endl;
                
                delete auxCurso; // Liberar memoria del curso creado si la opción no es válida
            }

            baseCourses.push_back(auxCurso);
            break;
        }


        case 4: {
            if (baseCourses.empty()) {
                std::cout << "\t\aDebe crear al menos un curso primero.\n";
                break;
            }
            if (basePeople.empty()) {
                std::cout << "\t\aDebes crear al menos un estudiante primero.\n";
                break;
            }

            int studentCode;
            int courseCode;
            Student* foundStudent = nullptr;
            Course* foundCourse = nullptr;

            std::cout << "\n\t[Nueva Matricula]\n";
            std::cout << "Ingrese el codigo del estudiante: "; 
            std::cin >> studentCode;
            std::cin.ignore();

            std::cout << "Ingrese el codigo del curso: "; 
            std::cin >> courseCode;
            std::cin.ignore();

            // Buscando estudiante en las bases de datos globables a partir del codigo ingresado
            for (Person* auxStudent : basePeople) {
                Student* student = dynamic_cast<Student*>(auxStudent);
                if (student && student->getStudentCode() == studentCode) {
                    foundStudent = student;
                    break;
                }
            }

            // Buscando curso en las bases de datos globables a partir del codigo ingresado
            for (Course* auxCourse : baseCourses) {
                if (auxCourse->getCourseCode() == courseCode) {
                    foundCourse = auxCourse;
                    break;
                }
            }

            if (foundStudent && foundCourse) {
                Enrollment* newEnrollment = new Enrollment(foundStudent, foundCourse, "Matriculado");
                newEnrollment->assignStudentToCourse(newEnrollment);

            } else {
                std::cout << "\t\aError: Estudiante o curso no encontrado. No se pudo realizar la matricula.\n" << std::endl;
                
                delete foundStudent; // Liberar memoria del estudiante encontrado si no se pudo realizar la matrícula
                delete foundCourse;  // Liberar memoria del curso encontrado si no se pudo realizar la matrícula
            }
            break;
        }

        case 5: {
            std::cout << "\n\t=== ESTUDIANTES EN EL SISTEMA ===\n";
            if (basePeople.empty()) {
            std::cout << "No hay estudiantes registrados.\n";

            } else {
                for (Person* auxStudent : basePeople) {         //Buscando estudiante en las bases de datos globables a partir del codigo ingresado
                    if (dynamic_cast<Student*>(auxStudent)) {
                        auxStudent->showInformation();
                    }
                }
            }
            break;
        }

        case 6: {
            std::cout << "\n\t=== PROFESORES EN EL SISTEMA ===\n";
            if (basePeople.empty()) {
                std::cout << "No hay profesores registrados.\n";
            } else {
                for (Person* auxTeacher : basePeople) {         //Buscando profesor en las bases de datos globables a partir del codigo ingresado
                    if (dynamic_cast<Teacher*>(auxTeacher)) {
                        auxTeacher->showInformation();
                    }
                }
            }
            break;
        }

        case 7: {
            std::cout << "\n\t=== CURSOS EN EL SISTEMA ===\n";
            if (baseCourses.empty()) {
            std::cout << "No hay cursos creados.\n";

            } else {
                for (Course* localCourse : baseCourses) {       //Buscando curso en las bases de datos globables a partir del codigo ingresado
                    localCourse->showCourseInformation();
                }
            }
            break;
        }

        case 8: {
            std::cout << "\n\t=== HISTORIAL DE MATRICULAS ===\n";
            if (baseEnrollments.empty()) {
                std::cout << "No hay matriculas registradas.\n";
            
            } else {
                for (Enrollment* localEnrollment : baseEnrollments) {       //Buscando curso en las bases de datos globables a partir del codigo ingresado
                    localEnrollment->showEnrollmentInformation();
                }
            }
            break;
        }

        case 9: {
            if (baseCourses.empty()) {
                std::cout << "\t\aDebe crear al menos un curso primero.\n";
                break;
            }
            if (basePeople.empty()) {
                std::cout << "\t\aDebes crear al menos un estudiante primero.\n";
                break;
            }
            
            int studentCode;
            int courseCode;
            float finalGrade;
            Enrollment* foundEnrollment = nullptr;

            std::cout << "\n\t[Asignar Nota Final a Estudiante]\n";
            std::cout << "Ingrese el codigo del estudiante: "; 
            std::cin >> studentCode;
            std::cin.ignore();

            std::cout << "Ingrese el codigo del curso: "; 
            std::cin >> courseCode;
            std::cin.ignore();

            // Buscando matrícula en las bases de datos globables a partir del código de estudiante y código de curso ingresados
            for (Enrollment* auxEnrollment : baseEnrollments) {
                if (auxEnrollment->getSelectedStudent()->getStudentCode() == studentCode &&
                    auxEnrollment->getSelectedCourse()->getCourseCode() == courseCode) {
                    foundEnrollment = auxEnrollment;
                    break;
                }
            }

            if (foundEnrollment) {
                std::cout << "Ingrese la nota final del estudiante en el curso: ";
                std::cin >> finalGrade;
                std::cin.ignore();

                foundEnrollment->assignFinalGrade(finalGrade);
                std::cout << "\t[Nota final asignada con exito]\n" << std::endl;

            } else {
                std::cout << "\t\aError: Matricula no encontrada para el estudiante y curso especificados. No se pudo asignar la nota final.\n" << std::endl;
                
                delete foundEnrollment; // Liberar memoria de la matrícula encontrada si no se pudo asignar la nota final
            }
            break;
        }

        case 10: {
            std::cout << "Saliendo del programa...\n";
            
            // Proceso de limpieza yliberación de memoria asignada a personas, cursos y matriculas antes de salir del programa
            
            for (Person* auxPerson : basePeople) {
                delete auxPerson;
            }
            basePeople.clear();
            
            for (Course* auxCourse : baseCourses) {
                delete auxCourse;
            }
            baseCourses.clear();

            for (Enrollment* auxEnrollment : baseEnrollments) {
                delete auxEnrollment;
            }
            baseEnrollments.clear();

            return 0;       // Salida del programa
        }

        default: {
            std::cout << "Opcion no valida. Intente nuevamente.\n" << std::endl;
            break;
        }

        }

    } while (true); // Bucle infinito para mantener el programa en ejecución hasta que el usuario decida salir
}