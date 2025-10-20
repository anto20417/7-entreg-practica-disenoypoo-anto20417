#include "Tienda.h"
#include <iostream>

Tienda::Tienda() {
    nombre = "";
}

Tienda::Tienda(std::string nombre) {
    this->nombre = nombre;
}

Tienda::~Tienda() {
    for (int i = 0; i < (int)inventario.size(); i++) {
        delete inventario[i];
    }
    for (int i = 0; i < (int)clientes.size(); i++) {
        delete clientes[i];
    }
    for (int i = 0; i < (int)ventas.size(); i++) {
        delete ventas[i];
    }
}

void Tienda::agregarProducto(Producto* producto) {
    inventario.push_back(producto);
}

void Tienda::mostrarInventario() const {
    std::cout << "\n Inventario de la tienda:\n";
    for (int i = 0; i < (int)inventario.size(); i++) {
        inventario[i]->mostrarInfo();
    }
}

void Tienda::registrarCliente(Cliente* cliente) {
    clientes.push_back(cliente);
}

void Tienda::mostrarClientes() const {
    std::cout << "\n Clientes registrados:\n";
    for (int i = 0; i < (int)clientes.size(); i++) {
        clientes[i]->mostrarInfo();
    }
}

bool Tienda::realizarVenta(Venta* venta) {
    ventas.push_back(venta);
    return true;
}

void Tienda::mostrarVentas() const {
    std::cout << "\n Ventas realizadas:\n";
    for (int i = 0; i < (int)ventas.size(); i++) {
        ventas[i]->mostrarDetalles();
    }
}

Producto* Tienda::buscarProducto(std::string codigo) {
    for (int i = 0; i < (int)inventario.size(); i++) {
        if (inventario[i]->getCodigo() == codigo) {
            return inventario[i];
        }
    }
    return 0;
}

Cliente* Tienda::buscarCliente(std::string id) {
    for (int i = 0; i < (int)clientes.size(); i++) {
        if (clientes[i]->getId() == id) {
            return clientes[i];
        }
    }
    return 0;
}

double Tienda::calcularValorInventario() const {
    double total = 0;
    for (int i = 0; i < (int)inventario.size(); i++) {
        total += inventario[i]->getValorTotal();
    }
    return total;
}
