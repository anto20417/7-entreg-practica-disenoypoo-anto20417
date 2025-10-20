#include "Producto.h"
#include <iostream>

Producto::Producto() {
    codigo = "";
    nombre = "";
    precio = 0.0;
    cantidad = 0;
}

Producto::Producto(const std::string& codigo, const std::string& nombre, double precio, int cantidad) {
    this->codigo = codigo;
    this->nombre = nombre;
    this->precio = precio;
    this->cantidad = cantidad;
}

// Destructor
Producto::~Producto() {
}

std::string Producto::getCodigo() const { return codigo; }
std::string Producto::getNombre() const { return nombre; }
double Producto::getPrecio() const { return precio; }
int Producto::getCantidad() const { return cantidad; }

void Producto::setCantidad(int cantidad) {
    this->cantidad = cantidad;
}

void Producto::agregarStock(int cantidad) {
    this->cantidad += cantidad;
}

bool Producto::reducirStock(int cantidad) {
    if (this->cantidad >= cantidad) {
        this->cantidad -= cantidad;
        return true;
    }
    return false;
}

double Producto::getValorTotal() const {
    return precio * cantidad;
}

void Producto::mostrarInfo() const {
    std::cout << "Código: " << codigo
              << " | Nombre: " << nombre
              << " | Precio: $" << precio
              << " | Cantidad: " << cantidad << std::endl;
}
