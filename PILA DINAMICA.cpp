#include <iostream> // Biblioteca utilizada para entrada y salida de datos
using namespace std; // Permite usar cout y cin sin escribir std::

struct Nodo { // Estructura que representa cada nodo de la pila

    int dato; // Variable donde se almacena el valor del nodo

    Nodo* siguiente; // Puntero que enlaza con el siguiente nodo
};

class PilaDinamica { // Declaración de la clase PilaDinamica

private: // Sección privada de la clase

    Nodo* cima; // Puntero que señala el nodo ubicado en la cima

public: // Sección pública de la clase

    // Constructor que inicializa la pila vacía
    PilaDinamica() : cima(nullptr) {}

    // Destructor encargado de liberar la memoria utilizada
    ~PilaDinamica() {

        // Repite el proceso mientras existan nodos en la pila
        while (cima != nullptr) {

            // Elimina nodos uno por uno
            pop();
        }
    }

    // Método para insertar un nuevo elemento en la pila
    void push(int valor) {

        // Reserva memoria para un nuevo nodo
        Nodo* nuevo = new Nodo;

        // Asigna el valor recibido al nodo creado
        nuevo->dato = valor;

        // El nuevo nodo apunta al nodo que antes estaba en la cima
        nuevo->siguiente = cima;

        // Actualiza la cima para que ahora sea el nuevo nodo
        cima = nuevo;
    }

    // Método que elimina el elemento superior de la pila
    int pop() {

        // Comprueba si la pila está vacía
        if (cima == nullptr) {

            // Mensaje de error por pila vacía
            cout << "Pila vacia (underflow)." << endl;

            // Retorna -1 como indicador de error
            return -1;
        }

        // Guarda temporalmente el nodo de la cima
        Nodo* temp = cima;

        // Obtiene el dato almacenado en la cima
        int valor = temp->dato;

        // Mueve la cima al siguiente nodo
        cima = cima->siguiente;

        // Libera la memoria del nodo eliminado
        delete temp;

        // Devuelve el valor eliminado
        return valor;
    }

    // Método para consultar el elemento de la cima
    int peek() const {

        // Verifica si la pila no contiene elementos
        if (cima == nullptr) {

            // Mensaje indicando pila vacía
            cout << "Pila vacia." << endl;

            // Retorna -1 como valor de error
            return -1;
        }

        // Retorna el valor almacenado en la cima
        return cima->dato;
    }
};

// Función principal del programa
int main() {

    // Creación del objeto pila
    PilaDinamica pila;

    // Inserta el valor 100
    pila.push(100);

    // Inserta el valor 200
    pila.push(200);

    // Inserta el valor 300
    pila.push(300);

    // Muestra el valor ubicado en la cima
    cout << "Elemento en la cima: " << pila.peek() << endl;
    // Debería mostrar 300

    // Elimina y muestra el elemento superior
    cout << "Elemento eliminado: " << pila.pop() << endl;
    // Debe mostrar 300

    // Elimina y muestra el siguiente elemento
    cout << "Elemento eliminado: " << pila.pop() << endl;
    // Debe mostrar 200

    // Finaliza correctamente el programa
    return 0;
}
