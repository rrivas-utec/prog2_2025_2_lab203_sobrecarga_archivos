//
// Created by Ruben on 11/14/2025.
//

#include <iostream>
#include <vector>
#include "tests.h"
#include "persona.h"

void test_save_objetos_archivo() {
  const std::string filename = "people_test.txt";

  // 1. Datos originales
  std::vector<Persona> original{
    Persona{"Juan Perez", 30, 1.75},
    Persona{"Ana Diaz",   25, 1.62},
    Persona{"Carlos Ruiz",40, 1.80}
  };

  // 2. Guardar
  save_people(filename, original);
}

void test_load_objetos_archivo() {
  const std::string filename = "people_test.txt";

  // 1. Cargar
  std::vector<Persona> loaded = load_people(filename);

  // 2. Verificar contenido de la lista de clases
  for (std::size_t i = 0; i < loaded.size(); ++i) {
    std::cout << loaded[i] << std::endl;
  }
}

