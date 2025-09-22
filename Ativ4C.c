#include <stdio.h>

int main() {
    int numeros[5] = {10, 20, 30, 40, 50};

    for (int i = 0; i < 5; i++) {
        printf("numeros[%d] = %d\n", i, numeros[i]);
    }

    return 0;
}

// Respostas para as perguntas
// Array - colecao homogenea de elementos do mesmo tipo (ex.: 5 inteiros) e Struct/Classe (objeto) - colecao heterogenea de dados relacionados (ex.: titulo = string, ano = int, etc.).
//Array - quando precisamos armazenar muitos valores do mesmo tipo e trata-los de forma sequencial (ex.: notas de alunos, IDs, medicoes numericas) e Struct/Classe - quando precisamos representar uma entidade do mundo real que possui diferentes atributos (ex.: livro, aluno, produto).