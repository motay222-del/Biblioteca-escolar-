#include <iostream>
#include <string>
using namespace std;

class Libro {
private:
    string titulo;
    string autor;
    bool disponible;

public:
    // Constructor: inicializa el titulo, el autor y la disponibilidad.
    Libro(string t, string a) {
        titulo = t;
        autor = a;
        disponible = true;
    }

    // Presta el libro si esta disponible.
    void prestar() {
        if (disponible) {
            disponible = false;
            cout << "El libro \"" << titulo << "\" ha sido prestado correctamente." << endl;
        } else {
            cout << "El libro \"" << titulo << "\" no esta disponible para prestamo." << endl;
        }
    }

    // Muestra los datos y el estado actual del libro.
    void mostrarInfo() {
        cout << "\n----- INFORMACION DEL LIBRO -----" << endl;
        cout << "Titulo: " << titulo << endl;
        cout << "Autor: " << autor << endl;
        cout << "Disponible: " << (disponible ? "Si" : "No") << endl;
    }
};

int main() {
    // Crear dos objetos de la clase Libro.
    Libro libro1("Cien anos de soledad", "Gabriel Garcia Marquez");
    Libro libro2("Don Quijote de la Mancha", "Miguel de Cervantes");

    cout << "===== SISTEMA DE BIBLIOTECA ESCOLAR =====" << endl;

    // Mostrar la informacion inicial de los dos libros.
    libro1.mostrarInfo();
    libro2.mostrarInfo();

    // Probar el metodo prestar() con ambos libros.
    cout << "\n===== PRESTAMO DE LIBROS =====" << endl;
    libro1.prestar();
    libro2.prestar();

    // Intentar prestar nuevamente el primer libro para comprobar
    // que el sistema reconoce cuando ya no esta disponible.
    libro1.prestar();

    // Mostrar la informacion despues de los prestamos.
    cout << "\n===== ESTADO FINAL DE LOS LIBROS =====" << endl;
    libro1.mostrarInfo();
    libro2.mostrarInfo();

    return 0;
}
