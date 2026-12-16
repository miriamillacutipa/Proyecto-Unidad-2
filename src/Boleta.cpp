#include "Boleta.h"
#include <fstream>
#include <iomanip>
#include <iostream>

using namespace std;

Boleta::Boleta(string nombreCli, string dniCli, string prod, int cant, double precio)
    : clienteNombre(nombreCli), clienteDni(dniCli), producto(prod), cantidad(cant), precioUnitario(precio) {}

double Boleta::calcularTotal() const {
    return cantidad * precioUnitario;
}

double Boleta::calcularSubtotal() const {
    // Si precioUnitario YA incluye IGV (18%):
    return calcularTotal() / 1.18;
    // Si precioUnitario NO incluye IGV, usa en su lugar: return calcularTotal();
}

double Boleta::calcularIgv() const {
    return calcularTotal() - calcularSubtotal();
    // Si precioUnitario NO incluye IGV, usa en su lugar: return calcularSubtotal() * 0.18;
}

void Boleta::imprimir() const {
    cout << "====== BOLETA TECHSTORE ======" << '\n';
    cout << "Cliente  : " << clienteNombre << '\n';
    cout << "DNI      : " << clienteDni << '\n';
    cout << "------------------------------" << '\n';
    cout << "Producto : " << producto << '\n';
    cout << "Cantidad : " << cantidad << '\n';
    cout << "P. Unit. : S/ " << fixed << setprecision(2) << precioUnitario << '\n';
    cout << "------------------------------" << '\n';
    cout << "Subtotal : S/ " << fixed << setprecision(2) << calcularSubtotal() << '\n';
    cout << "IGV (18%): S/ " << fixed << setprecision(2) << calcularIgv() << '\n';
    cout << "TOTAL    : S/ " << fixed << setprecision(2) << calcularTotal() << '\n';
    cout << "==============================" << '\n';
}

void Boleta::guardarTxt(const string& ruta) const {
    ofstream f(ruta.c_str());
    if (!f.is_open()) return;

    f << "====== BOLETA TECHSTORE ======" << '\n';
    f << "Cliente  : " << clienteNombre << '\n';
    f << "DNI      : " << clienteDni << '\n';
    f << "------------------------------" << '\n';
    f << "Producto : " << producto << '\n';
    f << "Cantidad : " << cantidad << '\n';
    f << "P. Unit. : S/ " << fixed << setprecision(2) << precioUnitario << '\n';
    f << "------------------------------" << '\n';
    f << "Subtotal : S/ " << fixed << setprecision(2) << calcularSubtotal() << '\n';
    f << "IGV (18%): S/ " << fixed << setprecision(2) << calcularIgv() << '\n';
    f << "TOTAL    : S/ " << fixed << setprecision(2) << calcularTotal() << '\n';
    f << "==============================" << '\n';
    f.close();
}