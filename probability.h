//
// Created by Ruben on 11/14/2025.
//

#ifndef PROBABILITY_H
#define PROBABILITY_H



class Probability {
  double value = 0.0;
  static double adjust_value(const double value);
public:
  Probability() {}
  explicit Probability(const double value);

  // Sobrecarga de operadores como metodos
  Probability operator&(const Probability &other) const;
  Probability operator|(const Probability &other) const;
  Probability operator!() const;

  // Sobrecarga de conversiones
  explicit operator double() const;   // De Probability a double
  explicit operator bool() const;     // De Probability a bool

  // Sobrecarga de operadores lógicos
  bool operator==(const Probability &other) const;
  bool operator>(const Probability &other) const;
  bool operator>=(const Probability &other) const;
  bool operator<(const Probability &other) const;
  bool operator<=(const Probability &other) const;

  // Declaración de amistad
  friend std::ostream &operator<<(std::ostream &os, const Probability &p);

};

// Declaración de la función
std::ostream &operator<<(std::ostream &os, const Probability &p);




#endif //PROBABILITY_H
