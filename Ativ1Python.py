x = 10

def f():
    print("Valor de x em f():", x)

def g():
    x = 20  
    f()     

g()

#Respostas das perguntas.
# O valor impresso depende do local de definicao da funcao (escopo lexico).
# Python e JavaScript se comportam com escopo estatico (lexico) e nenhuma das duas se aproxima de dinamico neste caso.