#ifndef STUDENT_H

//Define la clase Student para evitar inclusiones múltiples

#define STUDENT_H

//Declaraciones de métodos y atributos de la clase Student

#include "Person.h"

    /**
     * @class Student (Estudiante)
     * @brief Clase que representa a un estudiante en el sistema universitario, heredando atributos y métodos de Persona.
     */
    class Student : public Person {
        private:
            int studentCode;
            string career;
            int semester;           
            float generalAverage;       

        public:
            // Constructor para inicializar los atributos de la clase Student, utilizando el constructor de la clase base Person.
            Student(string name, string lastName, int age, int ID, int studentCode, string career, int semester, float generalAverage);

            /**
             * @brief Establece el código de estudiante que representa a un estudiante en el sistema universitario.
             * @param studentCode Variable código de estudiante que se establecerá como atributo studentCode.
             * @return No retorna nada.
             */
            void setStudentCode(int studentCode);

            /**
             * @brief Obtiene el código de estudiante que representa a un estudiante en el sistema universitario.
             * @return El código de estudiante.
             */
            int getStudentCode() const;

            /**
             * @brief Establece la carrera que cursa un estudiante en el sistema universitario.
             * @param career Variable carrera que se establecerá como atributo career.
             * @return No retorna nada.
             */
            void setCareer(string career);

            /**
             * @brief Obtiene la carrera que cursa un estudiante en el sistema universitario.
             * @return La carrera del estudiante.
             */
            string getCareer() const;
            
            /**
             * @brief Establece el semestre que cursa un estudiante en el sistema universitario.
             * @param semester Variable semestre que se establecerá como atributo semester.
             * @return No retorna nada.
             */
            void setSemester(int semester);

            /**
             * @brief Obtiene el semestre que cursa un estudiante en el sistema universitario.
             * @return El semestre del estudiante.
             */
            int getSemester() const;

            /**
             * @brief Establece el promedio general que tiene un estudiante en el sistema universitario.
             * @param generalAverage Variable promedio general que se establecerá como atributo generalAverage.
             * @return No retorna nada.
             */
            void setGeneralAverage(float generalAverage);

            /**
             * @brief Obtiene el promedio general que tiene un estudiante en el sistema universitario.
             * @return El promedio general del estudiante.
             */
            float getGeneralAverage() const;
            
            /**
             * @brief Mensaje inicial para el registro de un estudiante en un curso ofrecido en el sistema universitario.
             * @return No retorna nada.
             */
            void registerCourse();

            /**
             * @brief Sobrescribe el método de Persona para mostrar información específica de estudiante.
             * @return No retorna nada.
             */
            void showInformation() const override;      // Sobrescribe el método de Persona para mostrar información específica del estudiante (polimorfismo).
        };

#endif

//Fin de la declaración de la clase Student