#include <iostream>
#include <string>

using namespace std;

// CLASE 1: Laboratorio (4 atributos, 2 métodos)
class Laboratorio {
private:
    string codigoLab;
    string nombreLab;
    int numeroComputadoras;
    bool requierePermisoEspecial;

public:
    // Constructor
    Laboratorio(string codigo, string nombre, int numCompu, bool permiso) {
        codigoLab = codigo;
        nombreLab = nombre;
        numeroComputadoras = numCompu;
        requierePermisoEspecial = permiso;
    }

    // Método 1
    void mostrarInfoLab() {
        cout << "--- Datos del Laboratorio ---" << endl;
        cout << "Laboratorio: " << nombreLab << " (" << codigoLab << ")" << endl;
        cout << "Equipos disponibles: " << numeroComputadoras << endl;
        cout << "Permiso especial requerido: " << (requierePermisoEspecial ? "Si" : "No") << endl;
    }

    // Método 2
    void reportarMantenimiento() {
        cout << "[Aviso] El laboratorio " << nombreLab << " requiere mantenimiento de equipos. Cerraremos por hoy." << endl;
    }
};

// CLASE 2: ReservaLab (4 atributos, 2 métodos)
class ReservaLab {
private:
    string idReserva;
    string fecha;
    string hora;
    
    // RELACION DE AGREGACION: La reserva usa un puntero al laboratorio.
    // Si la reserva se borra, el laboratorio fisico sigue existiendo en el edificio.
    Laboratorio* labAsignado; 

public:
    // Constructor
    ReservaLab(string id, string f, string h, Laboratorio* lab) {
        idReserva = id;
        fecha = f;
        hora = h;
        labAsignado = lab;
    }

    // Método 1
    void imprimirTicketReserva() {
        cout << "\n========== TICKET DE RESERVA DE LABORATORIO ==========" << endl;
        cout << "Reserva ID: " << idReserva << " | Fecha: " << fecha << " | Hora: " << hora << endl;
        
        // Usamos el objeto agregado para mostrar sus datos
        labAsignado->mostrarInfoLab();
        cout << "======================================================" << endl;
    }

    // Método 2
    void anularReserva() {
        cout << "\n[!] La reserva " << idReserva << " ha sido anulada exitosamente en el sistema." << endl;
    }
};

int main() {
    // 1. Creamos el Laboratorio de forma independiente (Existe fisicamente en el edificio)
    Laboratorio labRedes("LAB-RED-01", "Laboratorio de Redes CISCO", 25, true);
    
    // 2. Creamos la Reserva pasandole la direccion de memoria del laboratorio (AGREGACION)
    ReservaLab miReserva("RES-2026-05", "11/05/2026", "14:00 - 16:00", &labRedes);
    
    // 3. Probamos los metodos para que salgan en tu captura
    miReserva.imprimirTicketReserva();
    
    // Simulamos un reporte de mantenimiento desde el objeto independiente
    cout << "\n";
    labRedes.reportarMantenimiento();

    cout << "\nPrograma finalizado correctamente." << endl;
    return 0;
}
