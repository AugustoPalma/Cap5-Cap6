#include <stdio.h>

struct Livro {
    char titulo[50];
    char autor[50];
    int anoPublicacao;
};

int main() {
    struct Livro l1 = {"Dom Casmurro", "Machado de Assis", 1899};

    printf("Titulo: %s\nAutor: %s\nAno: %d\n",
           l1.titulo, l1.autor, l1.anoPublicacao);

    return 0;
}

// Respostas para as perguntas
// Array - colecao homogenea de elementos do mesmo tipo (ex.: 5 inteiros) e Struct/Classe (objeto) - colecao heterogenea de dados relacionados (ex.: titulo = string, ano = int, etc.).
//Array - quando precisamos armazenar muitos valores do mesmo tipo e trata-los de forma sequencial (ex.: notas de alunos, IDs, medicoes numericas) e Struct/Classe - quando precisamos representar uma entidade do mundo real que possui diferentes atributos (ex.: livro, aluno, produto).