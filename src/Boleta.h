#ifndef BOLETA_H
#define BOLETA_H

#include <string>

using namespace std;

class Boleta {
private:
    string clienteNombre;
    string clienteDni;
    string producto;
    int cantidad;
    double precioUnitario;

public:
    Boleta(string nombreCli, string dniCli, string prod, int cant, double precio);
    double calcularTotal() const;
    double calcularSubtotal() const;
    double calcularIgv() const;
    void imprimir() const;
    void guardarTxt(const string& ruta = "../reportes/boleta.txt") const;
};

#endif