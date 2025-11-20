//
// Created by rrivas on 20/11/2025.
//

#ifndef PERSONA_H
#define PERSONA_H
#include <string>
#include <vector>

class Persona {
    std::string nombre {};
    int edad {};
    double altura {};
public:
    Persona() = default;
    Persona(std::string nombre, int edad, double altura);

    // Declaraciones friend
    friend std::ostream& operator<<(std::ostream& os, const Persona& persona);
    friend std::istream& operator>>(std::istream& is, Persona& persona);
};

std::ostream& operator<<(std::ostream& os, const Persona& persona);
std::istream& operator>>(std::istream& is, Persona& persona);

void save_people(const std::string& file_name, const std::vector<Persona>& personas);
std::vector<Persona> load_people(const std::string& file_name);

#endif //PERSONA_H
