#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int Ejercicio1();
int Ejercicio2();

int main() {


    Ejercicio2();

    return 0;

}

int EjercicioUno(){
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

int Ejercicio2() {

    ifstream f("numeros.txt");

    if (!f) {
        cout << "Error al abrir el archivo." << "\n";
        return 1;
    }

    double suma=0;
    int count=0;
    double x;//se guarda el numero leido del archivo

    while (f>>x) {
        suma+=x;
        x++;
        count++;

    }

    if (f.eof()) {
        cout << "lectura completa.\n";
    }

    if (f.fail()&& !f.eof()) {
       cout << "Fallo de lectura.\n";

    }
    f.close();

    if (count>0) {
        cout << "Promedio: " << suma/count;
    }

}

/*ifstream/ istream/
*ofstream/ ostream;
*
* estado de flujo
*
(fail, eof, good); */