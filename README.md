# Demonstrador de Algoritmos de Ordenação em C++

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus)
![License](https://img.shields.io/badge/license-MIT-blue.svg)

Uma aplicação de linha de comando (CLI) que demonstra o funcionamento de algoritmos de ordenação clássicos. O programa gera uma lista de números aleatórios e a ordena utilizando diferentes algoritmos, exibindo o resultado de cada um.

## ✨ Algoritmos Implementados

-   **Bubble Sort:** Um algoritmo simples que percorre a lista repetidamente, trocando elementos adjacentes se estiverem na ordem errada.
-   **Selection Sort:** Um algoritmo que divide a lista em duas partes (ordenada e não ordenada) e repetidamente move o menor elemento da parte não ordenada para o final da parte ordenada.

## 📦 Pré-requisitos

É necessário um compilador C++, como o **g++**.

## ▶️ Como Compilar e Executar

1.  **Abra o terminal** na pasta raiz do projeto (preferencialmente o **Git Bash** no Windows).

2.  **Compile o código-fonte:**
    É uma boa prática especificar a versão do C++ que você está usando com a flag `-std`.
    ```bash
    g++ main.cpp -o ordenador -std=c++11
    ```

3.  **Execute o programa:**
    -   No Linux, macOS, ou Git Bash:
        ```bash
        ./ordenador
        ```
    -   No Windows (PowerShell/CMD):
        ```powershell
        .\ordenador.exe
        ```

## ⚙️ Como Usar

1.  Ao executar o programa, ele solicitará o tamanho da lista que você deseja ordenar.
2.  Digite um número (ex: `15`) e pressione `Enter`.
3.  O programa irá gerar uma lista aleatória com esse tamanho, exibi-la e, em seguida, mostrar a lista ordenada por cada um dos algoritmos implementados.