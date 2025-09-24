//Relacionamento: composicao (Biblioteca compoe livros)

#include <string>
#include <iostream>
#include <vector>

using namespace std;

class Livro
  {
  string titulo;
  string autor;
  string ano;


  public:
    Livro(string t, string au, string an) : titulo(t), autor(au), ano(an)
      {
      cout << "Livro('" << titulo << "') destruido\n"; 
      }
    ~Livro()
      {
      cout << "Livro ('" << titulo << "') destruido\n";
      }

    const string& getTitulo() const
      {
      return titulo;
      }
  };

class Biblioteca
  {
  string nome;
  vector<Livro> acervo;

  public:
    Biblioteca(const string& n) : nome(n)
      {
      cout << "Biblioteca('" << nome << "') destruida\n";
      }

    ~Biblioteca()
      {
      cout << "Biblioteca('" << nome << "') destruida\n";
      }

    void adicionarLivro(const Livro& l)
      {
      acervo.push_back(l);
      }

    void listar() const
      {
      cout << "Acervo de " << nome << ":\n";
      for (const auto& l: acervo) cout << " - " << l. getTitulo() << "\n";
      }
  };

int main()
  {
  Livro l1("Livro 1", "autor 1", "ano 1"), l2("Livro 2", "autor 2", "ano 2"), l3("Livro 3", "autor 3", "ano 3");
  Biblioteca bib;
  bib.adicionarLivro(l1);
  bib.adicionarLivro(l2);
  bib.listar();
  return 0;
  }