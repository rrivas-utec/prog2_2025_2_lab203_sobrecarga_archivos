//
// Created by Ruben on 11/14/2025.
//

#include <iostream>
#include <vector>
#include "tests.h"

void test_sobrecarga() {
  Probability rain(0.3);      // P(lluvia) = 0.3
  Probability traffic(0.4);   // P(tráfico fuerte) = 0.4

  Probability both = rain & traffic;    // lluvia Y tráfico
  Probability either = rain | traffic;  // lluvia O tráfico
  Probability noRain = !rain;           // no llueve

  std::cout << "rain:    " << rain << "\n";
  std::cout << "traffic: " << traffic << "\n";
  std::cout << "rain & traffic: " << both << "\n";
  std::cout << "rain | traffic: " << either << "\n";
  std::cout << "!rain:  " << noRain << "\n\n";

  // Conversión a double
  double p_rain = static_cast<double>(rain);
  std::cout << "p_rain (double) = " << p_rain << "\n";

  // Conversión a bool: "¿es bastante probable?"
  if (static_cast<bool>(either)) {
    std::cout << "Es bastante probable que haya al menos lluvia o tráfico.\n";
  }

  // Comparaciones
  if (rain < traffic) {
    std::cout << "El tráfico es más probable que la lluvia.\n";
  }
}

void test_save_objetos_archivo() {
  const std::string filename = "people_test.txt";

  // 1. Datos originales
  std::vector<Person> original{
    Person{"Juan Perez", 30, 1.75},
    Person{"Ana Diaz",   25, 1.62},
    Person{"Carlos Ruiz",40, 1.80}
  };

  // 2. Guardar
  save_people(filename, original);
}

void test_load_objetos_archivo() {
  const std::string filename = "people_test.txt";

  // 1. Cargar
  std::vector<Person> loaded = load_people(filename);

  // 2. Verificar contenido de la lista de clases
  for (std::size_t i = 0; i < loaded.size(); ++i) {
    std::cout << loaded[i];
  }
}

