#include "Venta.h"
#include "Cliente.h"
#include "Producto.h"
#include <ctime>
#include <iostream>

Venta::Venta() {
    idVenta = "";
    cliente = nullptr;
    total = 0.0;
    fecha = "";
}

Venta::Venta(const std::string& idVenta, Cliente* cliente) {
    this->idVenta = idVenta;
    this->cliente = cliente;
    this->total = 0.0;

    time_t now = time(nullptr);
    fecha = ctime(&now);
    if (!fecha.empty() && fecha.back() == '\n') {
        fecha.pop_back();
    }
}

Venta::~Venta() {
    productos.clear();
    cantidades.clear();
}

std::string Venta::getIdVenta() const { return idVenta; }
Cliente* Venta::getCliente() const { return cliente; }
double Venta::getTotal() const { return total; }
std::string Venta::getFecha() const { return fecha; }

bool Venta::agregarProducto(Producto* producto, int cantidad) {
    if (producto == nullptr || cantidad <= 0) return false;

    if (producto->getCantidad() >= cantidad) {
        productos.push_back(producto);
        cantidades.push_back(cantidad);
        producto->reducirStock(cantidad);
        calcularTotal();
        return true;
    }
    return false;
}

void Venta::calcularTotal() {
    total = 0.0;
    for (size_t i = 0; i < productos.size(); ++i) {
        total += productos[i]->getPrecio() * cantidades[i];
    }
}

bool Venta::procesarVenta() {
    if (productos.empty()) return false;
    calcularTotal();
    return true;
}

void Venta::mostrarDetalles() const {
    std::cout << "Venta ID: " << idVenta
              << " | Total: $" << total
              << " | Fecha: " << fecha << std::endl;
}
