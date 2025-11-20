//
// Created by rrivas on 20/11/2025.
//

#include "persona.h"
#include <iostream>
#include <fstream>
#include <sstream>

Persona::Persona(std::string nombre, int edad, double altura):
    nombre(std::move(nombre)), edad(edad), altura(altura){}


std::ostream & operator<<(std::ostream &os, const Persona &persona) {
    os << persona.nombre << "|" << persona.edad << "|" << persona.altura;
    return os;
}

std::istream & operator>>(std::istream &is, Persona &persona) {
    std::getline(is, persona.nombre, '|');

    std::string age_string;
    std::getline(is, age_string, '|');
    persona.edad = std::stoi(age_string);

    std::string height_string;
    std::getline(is, height_string);
    persona.altura = std::stod(height_string);
    return is;
}

void save_people(const std::string& file_name, const std::vector<Persona> &personas) {
    std::ofstream file(file_name);
    if (!file.is_open()) {
        std::cout << "No se puede grabar" << std::endl;
        return;
    }
    for (const auto& p: personas) {
        file << p << std::endl;
    }
}

std::vector<Persona> load_people(const std::string& file_name) {
    std::vector<Persona> personas;
    std::ifstream file(file_name);
    if (!file.is_open()) {
        std::cout << "No se puede grabar" << std::endl;
        return personas;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        Persona persona;
        ss >> persona;
        personas.push_back(persona);
    }
    return personas;
}


