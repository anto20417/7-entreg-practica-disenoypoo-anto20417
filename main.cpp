#include <iostream>
#include "Tienda.h"
#include "Producto.h"
#include "Cliente.h"
#include "Venta.h"

int main() {
    Tienda tienda("EcoTienda Verde");

    int opcion = 0;

    do {
        std::cout << " 🏪 SISTEMA DE GESTIÓN DE TIENDA ECOLÓGICA\n";
        std::cout << "1. Agregar producto\n";
        std::cout << "2. Mostrar inventario\n";
        std::cout << "3. Registrar cliente\n";
        std::cout << "4. Mostrar clientes\n";
        std::cout << "5. Crear venta\n";
        std::cout << "6. Mostrar ventas\n";
        std::cout << "7. Calcular valor total del inventario\n";
        std::cout << "0. Salir\n";
        std::cout << "Seleccione una opción: ";
        std::cin >> opcion;
        std::cin.ignore();

        if (opcion == 1) {
            std::string codigo, nombre;
            double precio;
            int cantidad;

            std::cout << "\nCódigo del producto: ";
            std::getline(std::cin, codigo);
            std::cout << "Nombre del producto: ";
            std::getline(std::cin, nombre);
            std::cout << "Precio: ";
            std::cin >> precio;
            std::cout << "Cantidad: ";
            std::cin >> cantidad;

            Producto* nuevo = new Producto(codigo, nombre, precio, cantidad);
            tienda.agregarProducto(nuevo);

            std::cout << "\n Producto agregado correctamente.\n";
        }
        else if (opcion == 2) {
            tienda.mostrarInventario();
        }
        else if (opcion == 3) {
            std::string id, nombre, email;
            std::cout << "\nID del cliente: ";
            std::getline(std::cin, id);
            std::cout << "Nombre: ";
            std::getline(std::cin, nombre);
            std::cout << "Email: ";
            std::getline(std::cin, email);

            Cliente* nuevoCliente = new Cliente(id, nombre, email);
            tienda.registrarCliente(nuevoCliente);

            std::cout << "\n Cliente registrado correctamente.\n";
        }
        else if (opcion == 4) {
            tienda.mostrarClientes();
        }
        else if (opcion == 5) {
            std::string idVenta, idCliente, codigoProducto;
            int cantidad;

            std::cout << "\nID de la venta: ";
            std::getline(std::cin, idVenta);

            std::cout << "ID del cliente: ";
            std::getline(std::cin, idCliente);
            Cliente* cliente = tienda.buscarCliente(idCliente);

            if (cliente == 0) {
                std::cout << " Cliente no encontrado.\n";
            } else {
                Venta* venta = new Venta(idVenta, cliente);
                char continuar = 's';

                while (continuar == 's' || continuar == 'S') {
                    std::cout << "\nCódigo del producto: ";
                    std::getline(std::cin, codigoProducto);
                    Producto* producto = tienda.buscarProducto(codigoProducto);

                    if (producto == 0) {
                        std::cout << " Producto no encontrado.\n";
                    } else {
                        std::cout << "Cantidad a comprar: ";
                        std::cin >> cantidad;
                        std::cin.ignore();

                        if (venta->agregarProducto(producto, cantidad)) {
                            std::cout << " Producto agregado a la venta.\n";
                        } else {
                            std::cout << " Stock insuficiente.\n";
                        }
                    }

                    std::cout << "¿Agregar otro producto? (s/n): ";
                    std::cin >> continuar;
                    std::cin.ignore();
                }

                venta->calcularTotal();
                tienda.realizarVenta(venta);
                std::cout << " Venta realizada con éxito. Total: $" << venta->getTotal() << "\n";
            }
        }
        else if (opcion == 6) {
            tienda.mostrarVentas();
        }
        else if (opcion == 7) {
            double valor = tienda.calcularValorInventario();
            std::cout << "\n Valor total del inventario: $" << valor << "\n";
        }
        else if (opcion == 0) {
            std::cout << "\n Saliendo del sistema...\n";
        }
        else {
            std::cout << "\n Opción no válida.\n";
        }

    } while (opcion != 0);

    return 0;
}

// TIP See CLion help at <a
// href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>.
//  Also, you can try interactive lessons for CLion by selecting
//  'Help | Learn IDE Features' from the main menu.