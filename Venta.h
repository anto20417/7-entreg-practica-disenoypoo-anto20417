#ifndef VENTA_H
#define VENTA_H

#include <string>
#include <vector>

class Cliente;
class Producto;

class Venta {
private:
    std::string idVenta;
    Cliente* cliente;
    std::vector<Producto*> productos;
    std::vector<int> cantidades;
    double total;
    std::string fecha;

public:
    Venta();
    Venta(const std::string& idVenta, Cliente* cliente);

    ~Venta();

    std::string getIdVenta() const;
    Cliente* getCliente() const;
    double getTotal() const;
    std::string getFecha() const;

    bool agregarProducto(Producto* producto, int cantidad);
    void calcularTotal();
    bool procesarVenta();
    void mostrarDetalles() const;

};

#endif
