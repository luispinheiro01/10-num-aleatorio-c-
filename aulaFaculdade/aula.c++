#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    // Inicializa o gerador de números aleatórios com base no tempo atual
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // Gera e imprime 10 números aleatórios entre 1 e 100
    for (int i = 0; i < 10; ++i) {
        int numeroAleatorio = std::rand() % 100 + 1; // entre 1 e 100
        std::cout << "Número aleatório :" << i + 1 << ": " << numeroAleatorio << std::endl;
    }

    return 0;
}
