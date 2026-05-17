#ifndef COURSE_H

//Define la clase Curso para evitar inclusiones múltiples

#define COURSE_H

//Declaraciones de métodos y atributos de la clase Course

#include "Teacher.h"
#include "Student.h"

    /**
     * @class Course (Curso)
     * @brief Clase que representa a un curso en el sistema universitario.
     */
    class Course {
        private:
            string courseName; 
            int courseCode; 
            int numberOfCredits;
            int hoursPerWeek;           
            Teacher* assignedTeacher;                   // Relación de Curso con Profesor: Se asigna un profesor a un curso.
            vector<Student*> registeredStudents;        // Relación de Curso con Estudiantes: Se registran estudiantes en un curso.

        public:
            Course(string courseName, int courseCode, int numberOfCredits, int hoursPerWeek);      // Constructor para inicializar los atributos de la clase Course.

            /**
             * @brief Establece el nombre que representa a un curso en el sistema universitario.   
             * @param courseName Variable nombre del curso que se establecerá como atributo courseName.
             * @return No retorna nada.
             */
            void setCourseName(string courseName);

            /**
             * @brief Obtiene el nombre que representa a un curso en el sistema universitario.
             * @return El nombre del curso.
             */
            string getCourseName() const;

            /**
             * @brief Establece el código que representa a un curso en el sistema universitario.   
             * @param courseCode Variable código del curso que se establecerá como atributo courseCode.
             * @return No retorna nada.
             */
            void setCourseCode(int courseCode);
            
            /**
             * @brief Obtiene el código que representa a un curso en el sistema universitario.
             * @return El código del curso.
             */
            int getCourseCode() const;

            /**
             * @brief Establece el número de créditos que posee un curso en el sistema universitario.   
             * @param numberOfCredits Variable número de créditos del curso que se establecerá como atributo numberOfCredits.
             * @return No retorna nada.
             */
            void setNumberOfCredits(int numberOfCredits);

            /**
             * @brief Obtiene el número de créditos que posee un curso en el sistema universitario.
             * @return El número de créditos del curso.
             */
            int getNumberOfCredits() const;

            /**
             * @brief Establece las horas a la semana que se dedican a un curso en el sistema universitario.   
             * @param hoursPerWeek Variable horas por semana del curso que se establecerá como atributo hoursPerWeek.
             * @return No retorna nada.
             */
            void setHoursPerWeek(int hoursPerWeek);

            /**
             * @brief Obtiene las horas a la semana que se dedican a un curso en el sistema universitario.
             * @return Las horas por semana del curso.
             */
            int getHoursPerWeek() const;

            /**
             * @brief Asigna un profesor a un curso en el sistema universitario.
             * @param teacher Variable profesor que se asignará al curso.
             * @return No retorna nada.
             */
            void assignTeacher(Teacher* teacher); 

            /**
             * @brief Registra un estudiante en un curso en el sistema universitario.
             * @param student Variable estudiante que se registrará en el curso.
             * @return No retorna nada.
             */
            void registerStudent(Student* student);

            /**
             * @brief Muestra la información específica de un curso en el sistema universitario.
             * @return No retorna nada.
             */     
            void showCourseInformation() const;

            /**
             * @brief Evalua la existencia de un profesor en el sistema universitario a partir de su código.
             * @param teacherCode Variable código del profesor asignado al curso para comprobar su existencia.
             * @return No retorna nada.
             */
            void verifyTeacherExistence(int teacherCode) ;

            /**
             * @brief Muestra la lista de estudiantes inscritos en el curso.
             * @return No retorna nada.
             */
            void showRegisteredStudentsList() const;
    };

#endif

//Fin de la declaración de la clase Course