#ifndef TIENDA_H
#define TIENDA_H

#include <string>
#include <vector>
#include "Producto.h"
#include "Cliente.h"
#include "Venta.h"

class Tienda {
private:
    std::string nombre;
    std::vector<Producto*> inventario;
    std::vector<Cliente*> clientes;
    std::vector<Venta*> ventas;

public:
    Tienda();
    Tienda(std::string nombre);
    ~Tienda();

    void agregarProducto(Producto* producto);
    Producto* buscarProducto(std::string codigo);
    void mostrarInventario() const;
    double calcularValorInventario() const;

    void registrarCliente(Cliente* cliente);
    Cliente* buscarCliente(std::string id);
    void mostrarClientes() const;

    bool realizarVenta(Venta* venta);
    void mostrarVentas() const;
};

#endif

