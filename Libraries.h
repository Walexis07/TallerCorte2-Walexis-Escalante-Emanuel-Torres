#ifndef LIBRARIES_H

//Define las bibliotecas globales a utilizar en el proyecto para evitar inclusiones múltiples

#define LIBRARIES_H

//Declaraciones de librerias globables a utilizar en el proyecto

    #include <string>
    #include <iostream>
    #include <vector>
    #include <iomanip>

    using std::string;
    using std::vector;

    // Declaraciones adelantadas para evitar errores de tipo incompleto
    class Person;
    class Course;
    class Enrollment;

    // Listas globales (base de datos en memoria para el menú)
    extern vector<Person*> basePeople;
    extern vector<Course*> baseCourses;
    extern vector<Enrollment*> baseEnrollments;

#endif

//Fin de la declaración de las bibliotecas globales a utilizar en el proyecto