#include "Cliente.h"
#include "Venta.h"
#include <iostream>

Cliente::Cliente() {
    id = "";
    nombre = "";
    email = "";
}

Cliente::Cliente(const std::string& id, const std::string& nombre, const std::string& email) {
    this->id = id;
    this->nombre = nombre;
    this->email = email;
}

Cliente::~Cliente() {
    historialCompras.clear();
}

std::string Cliente::getId() const { return id; }
std::string Cliente::getNombre() const { return nombre; }
std::string Cliente::getEmail() const { return email; }

void Cliente::agregarCompra(Venta* venta) {
    historialCompras.push_back(venta);
}

double Cliente::getTotalCompras() const {
    double total = 0.0;
    for (const Venta* venta : historialCompras) {
        total += venta->getTotal();
    }
    return total;
}

void Cliente::mostrarInfo() const {
    std::cout << "Cliente: " << nombre
              << " (ID: " << id
              << ", Email: " << email << ")" << std::endl;
}
