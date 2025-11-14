//
// Created by Ruben on 11/14/2025.
//

#include <iostream>
#include <vector>
#include "tests.h"
#include "Probability.h"

void test_sobrecarga() {
  const Probability rain(0.3);      // P(lluvia) = 0.3
  const Probability traffic(0.4);   // P(tráfico fuerte) = 0.4

  const Probability both = rain & traffic;    // lluvia Y tráfico P(lluvia) * P(trafico)
  const Probability either = rain | traffic;  // lluvia O tráfico P(lluvia) + P(trafico) - P(lluvia) * P(trafico)
  const Probability no_rain = !rain;           // no llueve --> 1 - P(lluvia)

  std::cout << "rain:    " << rain << "\n";
  std::cout << "traffic: " << traffic << "\n";
  std::cout << "rain & traffic: " << both << "\n";
  std::cout << "rain | traffic: " << either << "\n";
  std::cout << "!rain:  " << no_rain << "\n\n";

  // Conversión a double
  const double p_rain = static_cast<double>(rain);
  std::cout << "p_rain (double) = " << p_rain << "\n";

  // Conversión a bool: "¿es bastante probable?" P(cualquiera) > 0.5
  if (static_cast<bool>(either)) {
    std::cout << "Es bastante probable que haya al menos lluvia o trafico.\n";
  }

  // Comparaciones
  if (rain < traffic) {
    std::cout << "El trafico es mas probable que la lluvia.\n";
  }

  if (both > either) {
    std::cout << "Ambos son mas probables que cualquier.\n";
  }

  if (rain == no_rain) {
    std::cout << "Es tan probable que llueva o NO.\n";
  } else if (rain > no_rain) {
    std::cout << "Es probable que llueva o no.\n";
  }
  else {
    std::cout << "Es probable que NO llueva.\n";
  }
}

void test_save_objetos_archivo() {
  // const std::string filename = "people_test.txt";
  //
  // // 1. Datos originales
  // std::vector<Person> original{
  //   Person{"Juan Perez", 30, 1.75},
  //   Person{"Ana Diaz",   25, 1.62},
  //   Person{"Carlos Ruiz",40, 1.80}
  // };
  //
  // // 2. Guardar
  // save_people(filename, original);
}

void test_load_objetos_archivo() {
  // const std::string filename = "people_test.txt";
  //
  // // 1. Cargar
  // std::vector<Person> loaded = load_people(filename);
  //
  // // 2. Verificar contenido de la lista de clases
  // for (std::size_t i = 0; i < loaded.size(); ++i) {
  //   std::cout << loaded[i];
  // }
}

