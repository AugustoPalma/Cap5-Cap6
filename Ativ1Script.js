let x = 10;

function f() {
    console.log("Valor de x em f():", x);
}

function g() {
    let x = 20; 
    f();      
}

g();


// Respostas das perguntas.
// O valor impresso depende do local de definicao da funcao (escopo lexico).
// Python e JavaScript se comportam com escopo estatico (lexico) e nenhuma das duas se aproxima de dinamico neste caso