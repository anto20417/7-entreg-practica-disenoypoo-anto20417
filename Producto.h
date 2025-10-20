#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <string>

class Producto {
private:
    std::string codigo;
    std::string nombre;
    double precio;
    int cantidad;

public:
    Producto();
    Producto(const std::string& codigo, const std::string& nombre, double precio, int cantidad);
    ~Producto();

    std::string getCodigo() const;
    std::string getNombre() const;
    double getPrecio() const;
    int getCantidad() const;

    void setCantidad(int cantidad);

    void agregarStock(int cantidad);
    bool reducirStock(int cantidad);
    double getValorTotal() const;
    void mostrarInfo() const;

};

#endif
