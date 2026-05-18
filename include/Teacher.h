#ifndef TEACHER_H

//Define la clase Teacher para evitar inclusiones múltiples

#define TEACHER_H

//Declaraciones de métodos y atributos de la clase Teacher

#include "Person.h"

    /**
     * @class Teacher (Profesor)
     * @brief Clase que representa a un profesor en el sistema universitario, heredando atributos y métodos de Persona.
     */
    class Teacher : public Person {
        private:
            int teacherCode;
            string academicSpeciality;
            float salary;

        public:
            // Constructor para inicializar los atributos de la clase Teacher, utilizando el constructor de la clase base Person.
            Teacher(string name, string lastName, int age, int ID, int teacherCode, string academicSpeciality, float salary);

            /**
             * @brief Establece el código de profesor que representa a un profesor en el sistema universitario.
             * @param teacherCode Variable código de profesor que se establecerá como atributo teacherCode.
             * @return No retorna nada.
             */
            void setTeacherCode(int teacherCode);

            /**
             * @brief Obtiene el código de profesor que representa a un profesor en el sistema universitario.
             * @return El código de profesor.
             */
            int getTeacherCode() const;

            /**
             * @brief Establece la especialidad académica del profesor en el sistema universitario.
             * @param academicSpeciality Variable especialidad que se establecerá como atributo academicSpeciality.
             * @return No retorna nada.
             */
            void setAcademicSpeciality(string academicSpeciality);

            /**
             * @brief Obtiene la especialidad académica del profesor en el sistema universitario.
             * @return La especialidad académica del profesor.
             */
            string getAcademicSpeciality() const;
            
            /**
             * @brief Establece el salario del profesor en el sistema universitario.
             * @param salary Variable salario que se establecerá como atributo salary.
             * @return No retorna nada.
             */
            void setSalary(float salary);

            /**
             * @brief Obtiene el salario del profesor en el sistema universitario.
             * @return El salario del profesor.
             */
            float getSalary() const;
            
            /**
             * @brief Mensaje inicial para el registro de un profesor en un curso ofrecido en el sistema universitario.
             * @return No retorna nada.
             */
            void registerCourse();

            /**
             * @brief Sobrescribe el método de Persona para mostrar información específica de profesor.
             * @return No retorna nada.
             */
            void showInformation() const override;      // Sobrescribe el método de Persona para mostrar información específica del profesor (polimorfismo).
        };

#endif

//Fin de la declaración de la clase Teacher