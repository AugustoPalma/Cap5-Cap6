import java.util.ArrayList;

class Livro {
    String titulo;
    String autor;
    int anoPublicacao;

    Livro(String titulo, String autor, int anoPublicacao) {
        this.titulo = titulo;
        this.autor = autor;
        this.anoPublicacao = anoPublicacao;
    }
}

public class Main {
    public static void main(String[] args) {
        ArrayList<Livro> livros = new ArrayList<>();

        livros.add(new Livro("Dom Casmurro", "Machado de Assis", 1899));
        livros.add(new Livro("O Senhor dos Anéis", "J.R.R. Tolkien", 1954));
        livros.add(new Livro("1984", "George Orwell", 1949));

        for (Livro l : livros) {
            System.out.println(l.titulo);
        }
    }
}

// Respostas para as perguntas
// Array - colecao homogenea de elementos do mesmo tipo (ex.: 5 inteiros) e Struct/Classe (objeto) - colecao heterogenea de dados relacionados (ex.: titulo = string, ano = int, etc.).
//Array - quando precisamos armazenar muitos valores do mesmo tipo e trata-los de forma sequencial (ex.: notas de alunos, IDs, medicoes numericas) e Struct/Classe - quando precisamos representar uma entidade do mundo real que possui diferentes atributos (ex.: livro, aluno, produto).