#ifndef ENROLLMENT_H

//Define la clase Enrollment para evitar inclusiones múltiples

#define ENROLLMENT_H

//Declaraciones de métodos y atributos de la clase Enrollment

#include "Student.h"
#include "Course.h"

/**
 * @class Enrollment (Matricula)
 * @brief Vincula a un Estudiante con un Curso asignando una nota final.
 */
class Enrollment {
private:
    Student* selectedStudent;     
    Course* selectedCourse;               
    string enrollmentStatus;
    float finalGrade;  

public:
    Enrollment(Student* selectedStudent, Course* selectedCourse, string enrollmentStatus);        // Constructor para inicializar los atributos de la clase Enrollment.
    
    /**
     * @brief Establece la instacia estudiante que realiza la matrícula a un curso en el sistema universitario.   
     * @param selectedStudent Variable instancia estudiante que se establecerá como atributo selectedStudent.
     * @return No retorna nada.
     */
    void setSelectedStudent(Student* selectedStudent);

    /**
     * @brief Obtiene la instancia del estudiante que realiza la matrícula a un curso en el sistema universitario.
     * @return La instancia del estudiante.
     */
    Student* getSelectedStudent() const;

    /**
     * @brief Establece la instacia curso que se asigna al estudiante en el sistema universitario.   
     * @param selectedCurso Variable instancia curso que se establecerá como atributo selectedCurso.
     * @return No retorna nada.
     */
    void setSelectedCourse(Course* selectedCourse);

    /**
     * @brief Obtiene la instancia del curso que se asigna al estudiante en el sistema universitario.
     * @return La instancia del curso.
     */
    Course* getSelectedCourse() const;

    /**
     * @brief Establece el estado de la matrícula (Activa, Inactiva, etc.) en el sistema universitario.
     * @param enrollmentStatus Variable estado de la matrícula que se establecerá como atributo enrollmentStatus.
     * @return No retorna nada.
     */
    void setEnrollmentStatus(string enrollmentStatus);

    /**
     * @brief Obtiene el estado de la matrícula (Activa, Inactiva, etc.) en el sistema universitario.
     * @return El estado de la matrícula.
     */
    string getEnrollmentStatus() const;

    /**
     * @brief Establece la nota final que obtiene un estudiante matriculado en un curso en el sistema universitario.
     * @param finalGrade Variable nota final que se establecerá como atributo finalGrade.
     * @return No retorna nada.
     */
    void assignFinalGrade(float finalGrade);

    /**
     * @brief Obtiene la nota final que obtiene un estudiante matriculado en un curso en el sistema universitario.
     * @return La nota final del estudiante en el curso.
     */
    float getFinalGrade() const;

    /**
     * @brief Asigna un estudiante a un curso en el sistema universitario, creando una nueva matrícula.
     * @param newEnrollment Variable instancia de matrícula que se agregará a la base de datos global y se asignará al curso correspondiente.
     * @return No retorna nada.
     */
    void assignStudentToCourse(Enrollment* newEnrollment);

    /**
     * @brief Muestra la información de las matrícula en el sistema universitario.
     * @return No retorna nada.
     */
    void showEnrollmentInformation() const;

};

#endif

//Fin de la declaración de la clase Enrollment