//Relacionamento: composicao (Playlist compoe musica)
// agregação: (Playlist agrega usuario)               

#include <string>
#include <iostream>
#include <vector>

using namespace std;

class Musica
  {
  string titulo;
  string artista;
  string duracaoSeg;


  public:
    Musica(string t, string ar, string ds) : titulo(t), artista(ar), duracaoSeg(ds)
      {
      cout << "Musica ('" << titulo << "') destruido\n"; 
      }
    ~Musica()
      {
      cout << "Musica ('" << titulo << "') destruido\n";
      }

    const string& getTitulo() const
      {
      return titulo;
      }
  };

class Playlist
  {
  string nome;
  vector<Musica> faixas;

  public:
    Playlist(const string& n) : nome(n)
      {
      cout << "Playlist('" << nome << "') destruida\n";
      }

    ~Playlist()
      {
      cout << "Playlist('" << nome << "') destruida\n";
      }

    void adicionarMusica(const Musica& f)
      {
      faixas.push_back(f);
      }

    void listar() const
      {
      cout << "Faixas de " << nome << ":\n";
      for (const auto& f: faixas) cout << " - " << f. getTitulo() << "\n";
      }
  };

class Usuario
  {
  string nome;
  vector<Playlist> playlists;

  public:
    Usuario(const string& n) : nome(n)
      {
      cout << "Usuario('" << nome << "') construida\n";
      }
    ~Usuario()
      {
      cout << "Usuario('" << nome << "') destruido\n";
      }

  };

int main()
  {
  Musica f1("titulo 1", "artista 1", "duracaoSeg 1"), f2("titulo 2", "artista 2", "duracaoSeg 2"), f3("titulo 3", "artista 3", "duracaoSeg 3");
  Playlist play;
  play.adicionarMusica(f1);
  play.adicionarMusica(f2);
  play.listar();
  return 0;
  }