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
        }

    } while (true); // Bucle infinito para mantener el programa en ejecución hasta que el usuario decida salir
}