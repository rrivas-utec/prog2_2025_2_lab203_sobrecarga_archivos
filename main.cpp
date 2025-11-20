#include <algorithm>
#include <fstream>
#include <iostream>
#include <random>

void test_generar_archivo() {
  std::fstream file_generic;     // Generic (sirve para output o para input)
  std::ofstream file_out;        // Especializado para grabar un archivo (output)
  std::ifstream file_in;         // Especializado para leer un archivo (input)

  file_generic.open("test_1.txt", std::ios::out);
  file_out.open("test_2.txt");

  file_generic << "Hola UTEC";
  file_out << "Hola Mundo";
}

void generar_archivo_con_letras_aleatorias() {
  std::fstream file_generic("letras.txt", std::ios::out);
  if (!file_generic.is_open()) {
    std::cout << "No se pudo generar el archivo\n";
    return;
  }
  std::random_device rd;
  constexpr int n = 50;
  for (int i = 0; i < n; i++) {
    const char c = 'a' + rd() % ('z' - 'a' + 1);
    file_generic << c << ' ';
  }
  file_generic.close();
}

void print(std::ostream& os, const int * vocales) {
  os << "a:" << vocales[0] << "\n";
  os << "e:" << vocales[1] << "\n";
  os << "i:" << vocales[2] << "\n";
  os << "o:" << vocales[3] << "\n";
  os << "u:" << vocales[4] << "\n";
}

void leer_archivo_contar_vocales() {
  std::fstream file_generic("letras.txt", std::ios::in);
  if (!file_generic.is_open()) {
    std::cout << "No se pudo abrir el archivo letras.txt\n";
    return;
  }

  char c;
  int vocales[5]{};
  while (file_generic >> c) {
    switch (std::tolower(c)) {
      case 'a':
        ++vocales[0]; break;
      case 'e':
        ++vocales[1]; break;
      case 'i':
        ++vocales[2]; break;
      case 'o':
        ++vocales[3]; break;
      case 'u':
        ++vocales[4]; break;
      default:
        break;
    }
  }
  print(std::cout, vocales);    // Imprime en la pantalla
  file_generic.close();
  file_generic.open("conteo_de_vocales.txt", std::ios::out);
  print(file_generic, vocales); // Grabarlo en el archivo "conteo_de_vocales.txt"
}

void clean_file(const std::string& file_name) {
  std::fstream file(file_name, std::ios::in);
  std::string text;
  char vowels[5] = {'a', 'e', 'i', 'o', 'u'};
  char c;
  while (file.get(c)) {
    if (!std::ispunct(c)) {
      text += c;
    }
    // else if (std::string("áéíóú").find(c) != std::string::npos) {
    //   switch (c) {
    //     case 160: text += 'a'; break;
    //     case 130: text += 'e'; break;
    //     case 161: text += 'i'; break;
    //     case 162: text += 'o'; break;
    //     case 163: text += 'u'; break;
    //     default: ;
    //   }
    // }
    else {
      text += ' ';
    }
  }
  file.close();
  file.open("palabras_modificado", std::ios::out);
  for (const char& car: text) {
    file << car;
  }
}


void leer_archivo_palabras() {
  std::fstream file_generic("palabras_modificado", std::ios::in);
  if (!file_generic.is_open()) {
    std::cout << "No se pudo abrir el archivo palabras.txt\n";
  }
  std::string p;
  std::vector<std::string> palabras;
  while (file_generic >> p) {
    palabras.push_back(p);
  }
  std::cout << "cantidad de palabras:" << palabras.size() << "\n\n";

  std::sort(palabras.begin(), palabras.end());
  for (const auto w : palabras) {
    std::cout << w << "|";
  }
}

int main() {
  // test_generar_archivo();
  // generar_archivo_con_letras_aleatorias();
  // leer_archivo_contar_vocales();
  // clean_file("palabras.txt");
  leer_archivo_palabras();
  return 0;
}