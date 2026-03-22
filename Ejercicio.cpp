#include <iostream>

using namespace std;

struct Nodo {
    int dato;
    Nodo* siguiente;
};

void push(Nodo*& pila, int n);
void pop(Nodo*& pila);
void mostrarPila(Nodo* pila);
int contarElementos(Nodo* pila);
void buscarElemento(Nodo* pila, int n);
void vaciarPila(Nodo*& pila);

int main() {

    cout << "-------------------------------------------" << endl;
    cout << " Erix Alejandro Solares Flores" << endl;
    cout << " Carne: 9941-20-23978 | Seccion B" << endl;
    cout << "-------------------------------------------" << endl;

    Nodo* pila = nullptr;
    int opcion, valor;

    do {

        cout << "\n---------- MENU DE OPERACIONES ----------" << endl;
        cout << "1. Insertar elemento (push)" << endl;
        cout << "2. Eliminar elemento (pop)" << endl;
        cout << "3. Mostrar tope" << endl;
        cout << "4. Mostrar toda la pila" << endl;
        cout << "5. Contar elementos" << endl;
        cout << "6. Buscar un valor" << endl;
        cout << "7. Vaciar pila" << endl;
        cout << "8. Salir" << endl;
        cout << "Seleccione una opcion por favor: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese el valor a insertar: ";
                cin >> valor;
                push(pila, valor);
                break;
            case 2:
                pop(pila);
                break;
            case 3:
                if (pila != nullptr) {
                    cout << " Elemento en el tope: " << pila->dato << endl;
                } else {
                    cout << " Error: La pila esta vacia." << endl;
                }
                break;
            case 4:
                mostrarPila(pila);
                break;
            case 5:
                cout << " Total de elementos: " << contarElementos(pila) << endl;
                break;
            case 6:
                if (pila != nullptr) {
                    cout << "Ingrese valor a buscar: ";
                    cin >> valor;
                    buscarElemento(pila, valor);
                } else {
                    cout << " Error: No se puede buscar en una pila vacia." << endl;
                }
                break;
            case 7:
                vaciarPila(pila);
                break;
            case 8:
                cout << "Saliendo del programa... " << endl;
                break;
            default:
                cout << " Opcion no valida." << endl;
        }
    } while (opcion != 8);

    return 0;
}


void push(Nodo*& pila, int n) {
    Nodo* nuevo_nodo = new Nodo();
    nuevo_nodo->dato = n;
    nuevo_nodo->siguiente = pila;
    pila = nuevo_nodo;
    cout << " Elemento " << n << " insertado correctamente." << endl;
}

void pop(Nodo*& pila) {
    if (pila == nullptr) {
        cout << " Error: La pila ya esta vacia, no se puede eliminar." << endl;
        return;
    }
    Nodo* aux = pila;
    int n = aux->dato;
    pila = aux->siguiente;
    delete aux;
    cout << " Elemento " << n << " eliminado del tope." << endl;
}

void mostrarPila(Nodo* pila) {
    if (pila == nullptr) {
        cout << " La pila esta vacia." << endl;
        return;
    }
    Nodo* actual = pila;
    cout << " Contenido de la pila: ";
    while (actual != nullptr) {
        cout << "[" << actual->dato << "] ";
        actual = actual->siguiente;
    }
    cout << endl;
}

int contarElementos(Nodo* pila) {
    int contador = 0;
    Nodo* actual = pila;
    while (actual != nullptr) {
        contador++;
        actual = actual->siguiente;
    }
    return contador;
}

void buscarElemento(Nodo* pila, int n) {
    Nodo* actual = pila;
    bool encontrado = false;
    int pos = 1;

    while (actual != nullptr) {
        if (actual->dato == n) {
            cout << " El valor " << n << " se encuentra en la pila (Posicion: " << pos << ")." << endl;
            encontrado = true;
            break;
        }
        actual = actual->siguiente;
        pos++;
    }
    if (!encontrado) {
        cout << " El valor " << n << " no existe en la pila." << endl;
    }
}

void vaciarPila(Nodo*& pila) {
    if (pila == nullptr) {
        cout << " La pila ya se encuentra vacia." << endl;
        return;
    }
    while (pila != nullptr) {
        pop(pila);
    }
    cout << " Pila vaciada con exito." << endl;
}