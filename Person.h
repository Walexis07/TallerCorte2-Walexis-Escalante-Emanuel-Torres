#ifndef PERSON_H

//Define la clase Persona para evitar inclusiones múltiples

#define PERSON_H

//Declaraciones de métodos y atributos de la clase Person

#include "Libraries.h"

    /**
     * @class Person (Persona)
     * @brief Clase abstracta base que representa a una persona en el sistema universitario.
     */
    class Person {
        private:
            string name;   
            string lastName;  
            int age;
            int ID;
            
        public:
            Person(string name, string lastName, int age, int ID);      // Constructor para inicializar los atributos de la clase Person.
            
            virtual ~Person() = default;      // Destructor virtual para polimorfismo

            /**
             * @brief Establece el nombre que representa a una persona en el sistema universitario.
             * @param name Variable nombre que se establecerá como atributo name.
             * @return No retorna nada.
             */
            void setName(string name);

            /**
             * @brief Obtiene el nombre que representa a una persona en el sistema universitario.
             * @return El nombre de la persona.
             */
            string getName() const;
            
            /**
             * @brief Establece el apellido que representa a una persona en el sistema universitario.
             * @param lastName Variable apellido que se establecerá como atributo lastName.
             * @return No retorna nada.
             */
            void setLastName(string lastName);

            /**
             * @brief Obtiene el apellido que representa a una persona en el sistema universitario.
             * @return El apellido de la persona.
             */
            string getLastName() const;
            
            /**
             * @brief Establece la edad que tiene a una persona en el sistema universitario.
             * @param age Variable edad que se establecerá como atributo age.
             * @return No retorna nada.
             */
            void setAge(int age);

            /**
             * @brief Obtiene la edad que tiene a una persona en el sistema universitario.
             * @return La edad de la persona.
             */
            int getAge() const;

            /**
             * @brief Establece el documento de identidad que representa a una persona en el sistema universitario.
             * @param ID Variable documento de identidad que se establecerá como atributo ID.
             * @return No retorna nada.
             */
            void setID(int ID);

            /**
             * @brief Obtiene el documento de identidad que representa a una persona en el sistema universitario.
             * @return El documento de identidad de la persona.
             */
            int getID() const;
            
            /**
             * @brief Método virtual puro para mostrar la información del usuario en el sistema universitario.
             * @return No retorna nada.
             */
            virtual void showInformation() const = 0;
    };

#endif

//Fin de la declaración de la clase Persona