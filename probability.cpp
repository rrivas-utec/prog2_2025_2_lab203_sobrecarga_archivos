//
// Created by Ruben on 11/14/2025.
//

#include <iostream>
#include <algorithm>
#include "probability.h"

double Probability::adjust_value(const double value) {
  return std::clamp(value, 0.0, 1.0);
}

Probability::Probability(const double value): value(adjust_value(value)) {}

Probability Probability::operator&(const Probability &other) const {
  return Probability(value * other.value);
}

Probability Probability::operator|(const Probability &other) const {
  return Probability(value + other.value - value*other.value);
}

Probability Probability::operator!() const {
  return Probability(1.0 - value);
}

Probability::operator double() const {
  return value;
}

Probability::operator bool() const {
  return value > 0.5;
}

bool Probability::operator==(const Probability &other) const {
  return value == other.value;
}

bool Probability::operator>(const Probability &other) const {
  return value > other.value;
}

bool Probability::operator>=(const Probability &other) const {
  return value >= other.value;
}

bool Probability::operator<(const Probability &other) const {
  return value < other.value;
}

bool Probability::operator<=(const Probability &other) const {
  return value <= other.value;
}

std::ostream &operator<<(std::ostream &os, const Probability &p) {
  os << "P(" << p.value << ")";
  return os;
}
