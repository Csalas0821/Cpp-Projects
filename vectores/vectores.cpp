
#include <iostream>
#include <limits>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <iomanip>

// Función para Imprimir las Matrices
void printMatriz(const std::vector<std::vector<int>>& matrix) {
  for (auto& row : matrix) {
    for (auto& elem : row) {
      std::cout << std::setw(4) << elem << " "; 

    }
    std::cout << "\n";
  }
}


int main() {
  // Pedimos el Rango de las Matrices
  int n;
  std::cout << "¿Cual será el rango de las matrices? -> " << std::endl;
  
  // Validamos el Rando de las Matrices
  while (!(std::cin >> n) || n <= 0 || n > 1000) {
    std::cout << "Invalid Size. Put a number between 1 and 1000." << std::endl;
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  }

  std::cout << "You entered: " << n << "\n" << std::endl;

  // Generamos la Semilla
  std::srand(std::time(0));
  // Generamos las matrices
  std::vector<std::vector<int>> matrixA(n, std::vector<int>(n));
  std::vector<std::vector<int>> matrixB(n, std::vector<int>(n));

  // Les Damos Valores Aleatorios
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      matrixA[i][j] = std::rand() % 10;
      matrixB[i][j] = std::rand() % 10;
    }
  }

 
  
  std::cout << "Matrix A:\n";
  printMatriz(matrixA);
  std::cout << "Matrix B:\n";
  printMatriz(matrixB);

  // Creamos el Resultado
  std::vector<std::vector<int>> matrixC(n, std::vector<int>(n, 0));

  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      for (int k = 0; k < n; ++k) {
        matrixC[i][j] += matrixA[i][k] * matrixB[k][j];
      }
    }
  }
  
  std::cout << "Matrix C (AxB): \n";
  printMatriz(matrixC);

  // Hadamard Product
  std::vector<std::vector<int>> matrixD(n, std::vector<int>(n, 0));

  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      matrixD[i][j] = matrixA[i][j] * matrixB[i][j];
    }
  }

  std::cout << "Matriz D (A·B): \n";
  printMatriz(matrixD);

  return 0;
} 


