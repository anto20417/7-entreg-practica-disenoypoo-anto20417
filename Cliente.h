#ifndef CLIENTE_H
#define CLIENTE_H

#include <string>
#include <vector>

class Venta;

class Cliente {
private:
    std::string id;
    std::string nombre;
    std::string email;
    std::vector<Venta*> historialCompras;

public:
    Cliente();
    Cliente(const std::string& id, const std::string& nombre, const std::string& email);

    ~Cliente();

    std::string getId() const;
    std::string getNombre() const;
    std::string getEmail() const;

    void agregarCompra(Venta* venta);
    double getTotalCompras() const;
    void mostrarInfo() const;

};

#endif
