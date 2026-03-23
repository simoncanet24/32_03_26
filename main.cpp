#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {

    ofstream salida("numerado.txt");
    ifstream entrada("datos.txt");

    if (!entrada) {
        cout << "Error al abrir el archivo." << "\n";
        return 1;
    }
    string linea;
    int n=1;
    while (getline(entrada, linea)) {
        salida<<n++<<"."<<linea<<"\n";

    }

    entrada.close();
    salida.close();

    cout <<"archivo numerado.txt generado";

    return 0;
}

/*ifstream/ istream/
*ofstream/ ostream;
*
*
*
(fail, eof, good); */