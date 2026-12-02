#include <iostream>
#include <string>
#include <vector>

using namespace std;

// 1. Classe base abstracta
class Artista {
protected:
    string nom;
    string genere;
    int duradaMin;

public:
    Artista(const string& nom, const string& genere, int duradaMin)
        : nom(nom), genere(genere), duradaMin(duradaMin) {
    }

    virtual ~Artista() = default;

    virtual void mostrarFitxa() const = 0;
    virtual int calcularTempsProvaSo() const = 0;

    string getNom() const { return nom; }
    string getGenere() const { return genere; }
    int getDuradaMin() const { return duradaMin; }
};

// 2. Derivada: Solista
class ArtistaSolista : public Artista {
private:
    string instrument;
    bool ambBanda;
    int microfonsNecessaris;

public:
    ArtistaSolista(const string& nom, const string& genere, int duradaMin,
        const string& instrument, bool ambBanda, int numMicrofons)
        : Artista(nom, genere, duradaMin), instrument(instrument), ambBanda(ambBanda), microfonsNecessaris(numMicrofons) {
    }

    void mostrarFitxa() const override {
        cout << "Nom: " << nom << " || Genere: " << genere << " || Durada: " << duradaMin << " minuts" << " || Instrument: " 
            << instrument << " | Acompanyat de banda: " << (ambBanda ? "Si" : "No") << " || Microfons necessaris: "<< microfonsNecessaris <<endl;
        // TODO: Mostrar dades del solista
    }

    int calcularTempsProvaSo() const override {
        // TODO: Retornar minuts de prova de so
        return ambBanda ? 40 : 20;
    }
};

// 3. Derivada: Banda
class Banda : public Artista {
private:
    int numComponents;
    int canalsSo;
    string nomDiscografica;

public:
    Banda(const string& nom, const string& genere, int duradaMin,
        int numComponents, int canalsSo, string nomDiscografica)
        : Artista(nom, genere, duradaMin), numComponents(numComponents), canalsSo(canalsSo) , nomDiscografica(nomDiscografica){
    }

    void mostrarFitxa() const override {
        cout << "Nom: " << nom << " || Genere: " << genere << " || Durada: " << duradaMin << " minuts" << " || Components: " 
            << numComponents << " || Canals de so: " << canalsSo << " || Nom de la discografiaca: "<< nomDiscografica << endl;
        // TODO: Mostrar dades de la banda
    }

    int calcularTempsProvaSo() const override {
        // TODO: Retornar minuts de prova de so
        return 0;
    }
};

// 4. Escenari
class Escenari {
private:
    string id;
    string nom;
    int capacitat;
    bool areaAccessible;
    bool accesAccessible;
    bool teAreaVIP;
    vector<Concert*> programmacio;

public:
    Escenari(const string& id, const string& nom, int capacitat, bool areaAccessible, bool accesAccessible, bool areaVIP)
        : id(id), nom(nom), capacitat(capacitat), areaAccessible(areaAccessible), accesAccessible(accesAccessible), teAreaVIP(areaVIP) {
    }

    // TODO: Getters i mètode per mostrar dades de l'escenari
    
    bool teSolapament(int inici, int fi) const {
        // TODO: Comprovar solapaments amb els concerts de 'programacio'
        return false;
    }

    void afegirConcert(Concert& c) {
        
    }

    void mostrarProgramacio() const {
      
    }
    bool esAccessible() const { return accesAccessible && areaAccessible; }
    bool getTeAreaVIP() const { return teAreaVIP; }
    string getId() const { return id; }
    string getNom() const { return nom; }
    int getCapacitat() const { return capacitat; }
};

// 5. Concert
class Concert {
private:
    string id;
    string estat;
    string nomArtista;
    string nomEscenari;
    int horaInici; // Ex: 1800 per 18:00
    int duradaMin;

public:
    Concert(const string& nomArtista, const string& nomEscenari, int horaInici, int duradaMin)
        : nomArtista(nomArtista), nomEscenari(nomEscenari), horaInici(horaInici), duradaMin(duradaMin) {
    }

    int horaFi() const { return horaInici + duradaMin; }
    // TODO: Getters i mètode per mostrar el concert
};

// 6. Assistent i Entrada
class Assistent {
private:
    string nom;
    string email;

public:
    Assistent(const string& nom, const string& email) : nom(nom), email(email) {}
    string getNom() const { return nom; }
};

class Entrada {
private:
    int id;
    string tipus; // "General" o "VIP"
    double preu;
    string nomAssistent;

public:
    Entrada(int id, const string& tipus, double preu, const string& nomAssistent)
        : id(id), tipus(tipus), preu(preu), nomAssistent(nomAssistent) {
    }

    // TODO: Getters i mètode per mostrar l'entrada
};

// 7. Festival (classe gestora)
class Festival {
private:
    string nom;
    int aforamentMaxim;
    vector<Artista*> artistes;
    vector<Escenari> escenaris;
    vector<Concert> concerts;
    vector<Assistent> assistents;
    vector<Entrada> entrades;

public:
    Festival(const string& nom, int aforamentMaxim)
        : nom(nom), aforamentMaxim(aforamentMaxim) {
    }

    ~Festival() {
        // TODO: Alliberar punters d'artistes
    }

    // TODO: Afegir/eliminar artistes, afegir escenaris, programar concerts,
    //       comprar entrades, consultar aforament i mostrar fitxes polimòrfiques
};

int main() {
    Festival festival("Festival", 500);
    // TODO: Menú senzill per provar les funcionalitats principals
    return 0;
}
