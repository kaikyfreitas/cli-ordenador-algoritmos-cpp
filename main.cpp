#include <iostream>
#include <vector>
#include <cstdlib> // Para rand() e srand()
#include <ctime>   // Para time()
#include <algorithm> // Para std::swap

// Função para imprimir os elementos de um vetor
void printVector(const std::vector<int>& vec) {
    for (int num : vec) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
}

// --- Implementação dos Algoritmos de Ordenação ---

// Bubble Sort: Compara pares adjacentes e os troca se estiverem na ordem errada.
// Repete o processo até que a lista esteja ordenada.
void bubbleSort(std::vector<int>& vec) {
    int n = vec.size();
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (vec[j] > vec[j + 1]) {
                std::swap(vec[j], vec[j + 1]);
            }
        }
    }
}

// Selection Sort: Encontra o menor elemento da porção não ordenada
// e o coloca no início.
void selectionSort(std::vector<int>& vec) {
    int n = vec.size();
    for (int i = 0; i < n - 1; ++i) {
        int min_idx = i;
        for (int j = i + 1; j < n; ++j) {
            if (vec[j] < vec[min_idx]) {
                min_idx = j;
            }
        }
        std::swap(vec[min_idx], vec[i]);
    }
}

int main() {
    // Inicializa o gerador de números aleatórios
    srand(time(0));

    int tamanho;
    std::cout << "--- Demonstracao de Algoritmos de Ordenacao ---" << std::endl;
    std::cout << "Digite o tamanho da lista de numeros a ser ordenada: ";
    std::cin >> tamanho;

    if (tamanho <= 0) {
        std::cout << "Tamanho invalido." << std::endl;
        return 1;
    }

    // Gera um vetor de números aleatórios
    std::vector<int> original;
    for (int i = 0; i < tamanho; ++i) {
        original.push_back(rand() % 100); // Números aleatórios de 0 a 99
    }

    std::cout << "\nLista Original:" << std::endl;
    printVector(original);

    // --- Testando Bubble Sort ---
    std::vector<int> paraBubble = original; // Cria uma cópia para o Bubble Sort
    std::cout << "\n--- Ordenando com Bubble Sort ---" << std::endl;
    bubbleSort(paraBubble);
    std::cout << "Lista Ordenada:" << std::endl;
    printVector(paraBubble);

    // --- Testando Selection Sort ---
    std::vector<int> paraSelection = original; // Cria uma cópia para o Selection Sort
    std::cout << "\n--- Ordenando com Selection Sort ---" << std::endl;
    selectionSort(paraSelection);
    std::cout << "Lista Ordenada:" << std::endl;
    printVector(paraSelection);

    return 0;
}