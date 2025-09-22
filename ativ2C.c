#include <stdio.h>

void contador() {
    int a = 0;        
    static int b = 0; 

    a++;
    b++;

    printf("a = %d, b = %d\n", a, b);
}

int main() {
    contador();
    contador();
    contador();
    return 0;
}

// Respostas das perguntas
// 'a' reinicia porque seu tempo de vida e temporario (limitado a execucao da funcao).
// 'b' acumula porque seu tempo de vida e persistente (dura enquanto o programa existir).
